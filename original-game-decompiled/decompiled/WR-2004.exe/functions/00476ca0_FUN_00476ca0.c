
/* ==== FUN_00476ca0 @ 00476ca0 ==== 
 * signature: undefined FUN_00476ca0(void)
 * body: 00476ca0-00476ed2
 */

undefined4 __thiscall FUN_00476ca0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10 [2];
  undefined1 auStack_8 [8];
  
  piVar3 = param_2;
  local_10[0] = param_1;
  cVar4 = (**(code **)(*param_2 + 4))();
  if (cVar4 != '\0') {
    iStack_24 = 0;
    if (*(short *)(param_1 + 0x14) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x10) + iStack_24 * 4);
        FUN_00475d20(&DAT_00654ebc);
        FUN_00476bc0(piVar3,auStack_20);
        FUN_00475e70();
        FUN_00475cf0();
        uVar5 = FUN_00475330(auStack_8,&DAT_00631a38,*piVar1 + 6);
        FUN_00475eb0(uVar5);
        FUN_00475e70();
        (**(code **)(*piVar3 + 8))(&param_2);
        iVar9 = 0;
        if ((short)piVar1[2] != 0) {
          do {
            piVar2 = *(int **)(piVar1[1] + iVar9 * 4);
            FUN_00475d20(&DAT_00654ebc);
            FUN_00476bc0(piVar3,auStack_20);
            FUN_00475e70();
            iVar8 = FUN_00554700(*piVar2 + 6,0x3d);
            FUN_00475d20(iVar8 + 1);
            iVar8 = FUN_00554700(*piVar2 + 6,0x3d);
            FUN_00475df0(piVar2,0,(iVar8 - *piVar2) + -6);
            uVar5 = FUN_00475330(auStack_8,s__s__s_00631a30,iStack_1c + 6,iStack_18 + 6);
            FUN_00475eb0(uVar5);
            FUN_00475e70();
            FUN_00475e70();
            FUN_00475e70();
            (**(code **)(*piVar3 + 8))(&stack0x00000000);
            iVar9 = iVar9 + 1;
            param_1 = iStack_14;
          } while (iVar9 < (int)(uint)*(ushort *)(piVar1 + 2));
        }
        FUN_00475d20(&DAT_00654ebc);
        (**(code **)(*piVar3 + 8))(local_10);
        FUN_00475e70();
        FUN_00475e70();
        iStack_24 = iStack_24 + 1;
      } while (iStack_24 < (int)(uint)*(ushort *)(param_1 + 0x14));
    }
    (**(code **)(*piVar3 + 0xc))();
    return 1;
  }
  uVar5 = FUN_00475330(&param_2,s_Cannot_open_file___s__00631a40,*(int *)(param_1 + 0xc) + 6);
  uVar6 = *(ushort *)(param_1 + 0x1c) + 1;
  if (*(ushort *)(param_1 + 0x1e) < uVar6) {
    uVar7 = FUN_0050ae50(uVar6);
    FUN_0041b840(uVar7);
  }
  if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4 != 0) {
    FUN_00475e60(uVar5);
  }
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  FUN_00475e70();
  return 0;
}


