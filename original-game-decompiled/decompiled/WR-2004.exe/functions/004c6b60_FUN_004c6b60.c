
/* ==== FUN_004c6b60 @ 004c6b60 ==== 
 * signature: undefined FUN_004c6b60(void)
 * body: 004c6b60-004c6d16
 */

void __thiscall FUN_004c6b60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_20;
  int iStack_c;
  
  uStack_20 = 1;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 8) + 0x9c))
            (*(undefined4 *)(param_1 + 0x38));
  (**(code **)(**(int **)(param_1 + 0x38) + 0x60))(0xbf800000,1);
  FUN_00566b50();
  FUN_00566ed0();
  iVar2 = FUN_004c69e0(&stack0xffffffe4,param_2);
  while (iVar2 != 0) {
    if (*(char *)(iVar2 + 0xbc) == '\0') {
      FUN_0049e830(0);
      iVar1 = *(int *)(iVar2 + 0x50);
      uVar3 = (uint)*(ushort *)(iVar1 + 0x44);
      piVar7 = (int *)(iVar1 + 0x40);
      if ((uint)*(ushort *)(iVar1 + 0x46) < uVar3 + 1) {
        uVar6 = uVar3;
        if (uVar3 < 2) {
          uVar6 = 1;
        }
        uStack_20 = uVar3 + uVar6;
        if ((uint)DAT_00631b00 < uVar3 + uVar6) {
          uStack_20 = (uint)DAT_00631b00;
        }
        iVar4 = FUN_0048be90(&uStack_20);
        FUN_004796b0(*piVar7,*piVar7 + (uint)*(ushort *)(iVar1 + 0x44) * 4,iVar4);
        FUN_00479a20(*piVar7,(uint)*(ushort *)(iVar1 + 0x46) << 2);
        *piVar7 = iVar4;
        *(undefined2 *)(iVar1 + 0x46) = (undefined2)uStack_20;
        param_2 = iStack_c;
      }
      piVar7 = (int *)(*piVar7 + (uint)*(ushort *)(iVar1 + 0x44) * 4);
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar2;
      }
      *(short *)(iVar1 + 0x44) = *(short *)(iVar1 + 0x44) + 1;
      *(undefined1 *)(iVar2 + 0xbc) = 1;
    }
    uVar3 = (uint)*(ushort *)(param_1 + 0x4c);
    if ((uint)*(ushort *)(param_1 + 0x4e) < uVar3 + 1) {
      uVar6 = uVar3;
      if (uVar3 < 2) {
        uVar6 = 1;
      }
      uStack_20 = uVar3 + uVar6;
      if ((uint)DAT_00631b00 < uVar3 + uVar6) {
        uStack_20 = (uint)DAT_00631b00;
      }
      uVar5 = FUN_0048be90(&uStack_20);
      FUN_004796b0(*(int *)(param_1 + 0x48),
                   *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4,uVar5);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
      *(undefined4 *)(param_1 + 0x48) = uVar5;
      *(undefined2 *)(param_1 + 0x4e) = (undefined2)uStack_20;
    }
    piVar7 = (int *)(*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4);
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar2;
    }
    *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
    iVar2 = FUN_004c69e0(&stack0xffffffe4,param_2);
  }
  return;
}


