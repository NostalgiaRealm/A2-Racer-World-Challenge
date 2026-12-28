
/* ==== FUN_005551a0 @ 005551a0 ==== 
 * signature: undefined FUN_005551a0(void)
 * body: 005551a0-0055532a
 */

void __fastcall FUN_005551a0(int param_1)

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
  
  piVar2 = (int *)FUN_004774b0(local_8,s__sCount_0064e6bc,*(int *)(param_1 + 8) + 6);
  puVar10 = &local_c;
  iVar3 = *piVar2 + 6;
  puVar9 = &DAT_0063f830;
  FUN_00479ef0(*(int *)(param_1 + 8) + 6);
  FUN_0047a670(iVar3,puVar9);
  FUN_0047b470(puVar10);
  iVar3 = FUN_00477620();
  local_4 = iVar3;
  FUN_004780a0();
  FUN_004780a0();
  iVar8 = 0;
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x14) + 4))();
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      piVar2 = (int *)FUN_004774b0(local_8,&DAT_006430d0,*(int *)(param_1 + 8) + 6,iVar8);
      uVar5 = FUN_00479ef0(*piVar2 + 6);
      FUN_004780a0();
      FUN_00554f70(uVar5);
      uVar6 = (uint)*(ushort *)(param_1 + 0x10);
      if ((uint)*(ushort *)(param_1 + 0x12) < uVar6 + 1) {
        uVar7 = uVar6;
        if (*(ushort *)(param_1 + 0x10) < 2) {
          uVar7 = 1;
        }
        local_c = uVar7 + uVar6;
        if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
          local_c = (uint)DAT_0063fdc4;
        }
        uVar5 = FUN_00555760(&local_c);
        FUN_00555790(*(int *)(param_1 + 0xc),
                     *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,uVar5);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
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


