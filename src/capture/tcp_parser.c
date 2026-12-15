/* tcp_parser.c
 * /* IPv4/TCP packet parser */
 *
 * Reconstructed from Ghidra decompilation of KOPacketLogger.exe
 * Themida/WinLicense protected — VM stubs marked as VM_CALL()
 */

#include "../include/types.h"
#include "../include/capture.h"
#include "../include/protocol.h"
#include <string.h>
#include <stdio.h>

/* ════════════════════════════════════════════════════════════
 * parse_ipv4_tcp
 * Original: fn_14000a4c0  (0x14000a4c0)
 * ════════════════════════════════════════════════════════════ */

void parse_ipv4_tcp(i64 param_1,u8 *param_2,u64 param_3)

{
  u8 *pbVar1;
  u8 bVar2;
  u8 bVar3;
  u8 bVar4;
  u8 bVar5;
  u8 bVar6;
  u8 bVar7;
  u8 bVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  u64 uVar13;
  int *piVar14;
  u64 uVar15;
  int *piVar16;
  u64 uVar17;
  u64 uVar18;

  if ((0x13 < param_3) && (*param_2 >> 4 == 4)) {
    uVar17 = (u64)(*param_2 & 0xf);
    uVar13 = uVar17 * 4;
    if ((0x13 < uVar13) && ((uVar13 < param_3 || uVar13 - param_3 == 0 && (param_2[9] == 6)))) {
      uVar15 = (u64)(((u16)(param_2[2]) << 8) | (u8)(param_2[3]));
      if ((uVar15 < uVar13) || (param_3 < uVar15)) {
        uVar15 = param_3;
      }
      if (0x13 < uVar15 + uVar17 * -4) {
        pbVar1 = param_2 + uVar13;
        uVar13 = (u64)(param_2[uVar13 + 0xc] >> 4);
        if ((0x13 < uVar13 * 4) && ((uVar13 + uVar17) * 4 <= uVar15)) {
          bVar2 = pbVar1[3];
          bVar3 = pbVar1[6];
          bVar4 = pbVar1[2];
          iVar9 = *(int *)(param_2 + 0xc);
          bVar5 = pbVar1[0xd];
          iVar10 = *(int *)(param_2 + 0x10);
          bVar6 = pbVar1[7];
          bVar7 = pbVar1[4];
          bVar8 = pbVar1[5];
          sVar11 = VM_CALL()((((u16)(*pbVar1) << 8) | (u8)(pbVar1[1])));
          sVar12 = VM_CALL()((((u16)(bVar4) << 8) | (u8)(bVar2)));
          for (piVar14 = *(int **)(param_1 + 8); piVar14 != *(int **)(param_1 + 0x10);
              piVar14 = piVar14 + 0x1e) {
            if ((((*piVar14 == iVar9) && ((short)piVar14[2] == sVar11)) && (piVar14[1] == iVar10))
               && (*(short *)((i64)piVar14 + 10) == sVar12)) {
              piVar16 = piVar14 + 4;
              uVar18 = 1;
label_14000a669:
              tcp_reassemble(param_1,piVar14,piVar16,uVar18,
                            /* CONCAT31 */ (/* CONCAT21 */ ((((u16)(bVar7) << 8) | (u8)(bVar8)),bVar3),bVar6),
                            pbVar1 + uVar13 * 4,uVar15 + uVar13 * -4 + uVar17 * -4,bVar5);
              return;
            }
            if (((*piVar14 == iVar10) && ((short)piVar14[2] == sVar12)) &&
               ((piVar14[1] == iVar9 && (*(short *)((i64)piVar14 + 10) == sVar11)))) {
              piVar16 = piVar14 + 0xe;
              uVar18 = 0;
              goto label_14000a669;
            }
          }
        }
      }
    }
  }
  return;
}

