
/* ==== FUN_0054f810 @ 0054f810 ==== 
 * signature: undefined FUN_0054f810(void)
 * body: 0054f810-0054f99a
 */

void __fastcall FUN_0054f810(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  uint *puVar10;
  uint local_c;
  undefined1 local_8 [4];
  int local_4;
  
  piVar2 = (int *)FUN_00475330(local_8,s__sCount_006400c0,*(int *)(param_1 + 8) + 6);
  puVar10 = &local_c;
  iVar3 = *piVar2 + 6;
  puVar9 = &DAT_0063158c;
  FUN_00477bd0(*(int *)(param_1 + 8) + 6);
  FUN_00478330(iVar3,puVar9);
  FUN_00479110(puVar10);
  iVar3 = FUN_00475480();
  local_4 = iVar3;
  FUN_00475e70();
  FUN_00475e70();
  iVar8 = 0;
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x14) + 4))();
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      piVar2 = (int *)FUN_00475330(local_8,&DAT_00634dbc,*(int *)(param_1 + 8) + 6,iVar8);
      uVar5 = FUN_00477bd0(*piVar2 + 6);
      FUN_00475e70();
      FUN_0054f5f0(uVar5);
      uVar6 = (uint)*(ushort *)(param_1 + 0x10);
      if ((uint)*(ushort *)(param_1 + 0x12) < uVar6 + 1) {
        uVar7 = uVar6;
        if (*(ushort *)(param_1 + 0x10) < 2) {
          uVar7 = 1;
        }
        local_c = uVar7 + uVar6;
        if ((uint)DAT_00631b00 < uVar7 + uVar6) {
          local_c = (uint)DAT_00631b00;
        }
        uVar5 = FUN_0050b230(&local_c);
        FUN_0041c0a0(*(int *)(param_1 + 0xc),
                     *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,uVar5);
        FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        *(undefined2 *)(param_1 + 0x12) = (undefined2)local_c;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
      if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar4, puVar4 != (undefined4 *)0x0)) {
        puVar4[1] = puVar4[1] + 1;
      }
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_4);
  }
  return;
}


