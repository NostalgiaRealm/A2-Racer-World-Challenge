
/* ==== FUN_0054ef50 @ 0054ef50 ==== 
 * signature: undefined FUN_0054ef50(void)
 * body: 0054ef50-0054f111
 */

void __fastcall FUN_0054ef50(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  uint local_10;
  int *local_c;
  undefined4 local_8;
  uint local_4;
  
  piVar2 = (int *)FUN_0054ed40();
  piVar7 = &local_1c;
  uVar9 = 0;
  local_c = piVar2;
  FUN_00478330(*piVar2 + 6,PTR_s_Empty_0063ffdc);
  FUN_004791c0(piVar7,uVar9);
  iVar3 = __strcmpi((char *)(local_1c + 6),PTR_s_Empty_0063ffdc);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(local_1c + 6),&DAT_00654ebc);
    if (iVar3 != 0) {
      FUN_00478330(*piVar2 + 6,&DAT_0063158c);
      local_4 = FUN_004791a0();
      local_18 = 0;
      if (local_4 != 0) {
        do {
          uVar6 = local_18;
          puVar8 = local_14;
          uVar4 = local_18;
          FUN_00478330(*piVar2 + 6,&DAT_0063158c);
          FUN_004791c0(puVar8,uVar4);
          local_8 = FUN_00475480();
          FUN_00475e70();
          uVar4 = (uint)*(ushort *)(param_1 + 0x10);
          if ((uint)*(ushort *)(param_1 + 0x12) < uVar4 + 1) {
            uVar6 = uVar4;
            if (*(ushort *)(param_1 + 0x10) < 2) {
              uVar6 = 1;
            }
            uVar5 = uVar4 + uVar6;
            if ((uint)DAT_00631b00 < uVar4 + uVar6) {
              uVar5 = (uint)DAT_00631b00;
            }
            iVar3 = FUN_00479990(uVar5 * 4,&local_10);
            if ((iVar3 != 0) && (local_10 != uVar5 * 4)) {
              uVar5 = local_10 >> 2;
            }
            FUN_004796b0(*(int *)(param_1 + 0xc),
                         *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,iVar3);
            FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
            *(int *)(param_1 + 0xc) = iVar3;
            *(short *)(param_1 + 0x12) = (short)uVar5;
            piVar2 = local_c;
            uVar6 = local_18;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_8;
          }
          *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
          local_18 = uVar6 + 1;
        } while (local_18 < local_4);
        FUN_00475e70();
        return;
      }
      goto LAB_0054f0ff;
    }
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
LAB_0054f0ff:
  FUN_00475e70();
  return;
}


