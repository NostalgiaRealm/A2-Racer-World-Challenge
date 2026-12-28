
/* ==== FUN_005116b0 @ 005116b0 ==== 
 * signature: undefined FUN_005116b0(void)
 * body: 005116b0-005118a3
 */

void __fastcall FUN_005116b0(int param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0xc);
  local_c = param_1;
  local_4 = uVar3;
  if (uVar3 != 0) {
    do {
      local_14 = 0;
      if (*(short *)(param_1 + 0xb0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + local_8 * 4);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(iVar9 + 8);
          }
          if ((((iVar9 != 0) && ((*(uint *)(iVar9 + 8) >> 3 & 1) != 0)) &&
              (*(int *)(iVar9 + 0x6c) != 0)) && (iVar4 = FUN_00588af0(), iVar4 != 0)) {
            iVar4 = *(int *)(param_1 + 0xac);
            pbVar5 = (byte *)FUN_00588af0();
            pbVar6 = (byte *)(*(int *)(iVar4 + local_14 * 4) + 6);
            do {
              bVar2 = *pbVar6;
              bVar10 = bVar2 < *pbVar5;
              if (bVar2 != *pbVar5) {
LAB_00511788:
                iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0051178d;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar6[1];
              bVar10 = bVar2 < pbVar5[1];
              if (bVar2 != pbVar5[1]) goto LAB_00511788;
              pbVar6 = pbVar6 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar2 != 0);
            iVar4 = 0;
LAB_0051178d:
            param_1 = local_c;
            if ((iVar4 == 0) && (*(int *)(iVar9 + 0x74) == 0)) {
              FUN_00479c40();
              iVar4 = local_c;
              local_10 = *(int *)(iVar9 + 4);
              if (local_10 != 0) {
                *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
              }
              uVar3 = (uint)*(ushort *)(local_c + 0xc0);
              piVar1 = (int *)(local_c + 0xbc);
              if ((uint)*(ushort *)(local_c + 0xc2) < uVar3 + 1) {
                uVar7 = uVar3;
                if (*(ushort *)(local_c + 0xc0) < 2) {
                  uVar7 = 1;
                }
                uVar8 = uVar7 + uVar3;
                if ((uint)DAT_00631b00 < uVar7 + uVar3) {
                  uVar8 = (uint)DAT_00631b00;
                }
                FUN_004acc10(uVar8);
              }
              if (*piVar1 + (uint)*(ushort *)(iVar4 + 0xc0) * 4 != 0) {
                FUN_004bf620(&local_10);
              }
              *(short *)(iVar4 + 0xc0) = *(short *)(iVar4 + 0xc0) + 1;
              if (local_10 != 0) {
                iVar9 = *(int *)(local_10 + 8);
                if (((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) &&
                   (*(int *)(*(int *)(iVar9 + 4) + 4) == 2)) {
                  FUN_004020d0(iVar9);
                }
                if (local_10 != 0) {
                  FUN_00401e10();
                }
              }
              FUN_00472ab0(local_14,1);
              local_14 = (uint)*(ushort *)(iVar4 + 0xb0);
              param_1 = local_c;
            }
          }
          local_14 = local_14 + 1;
          uVar3 = local_4;
        } while ((int)local_14 < (int)(uint)*(ushort *)(param_1 + 0xb0));
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)uVar3);
  }
  return;
}


