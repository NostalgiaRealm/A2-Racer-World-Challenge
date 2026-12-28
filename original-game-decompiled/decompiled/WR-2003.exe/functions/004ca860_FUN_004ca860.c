
/* ==== FUN_004ca860 @ 004ca860 ==== 
 * signature: undefined FUN_004ca860(void)
 * body: 004ca860-004caa2c
 */

void __thiscall FUN_004ca860(int param_1,int param_2)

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
  FUN_0056c210();
  FUN_0056c5a0();
  iVar2 = FUN_004ca6c0(&stack0xffffffe4,param_2);
  while (iVar2 != 0) {
    if (*(char *)(iVar2 + 0xbc) == '\0') {
      FUN_004a0b50(0);
      iVar1 = *(int *)(iVar2 + 0x50);
      piVar7 = (int *)(iVar1 + 0x40);
      uVar3 = (uint)*(ushort *)(iVar1 + 0x44);
      if ((uint)*(ushort *)(iVar1 + 0x46) < uVar3 + 1) {
        uVar6 = uVar3;
        if (*(ushort *)(iVar1 + 0x44) < 2) {
          uVar6 = 1;
        }
        uStack_20 = uVar6 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar3) {
          uStack_20 = (uint)DAT_0063fdc4;
        }
        iVar4 = FUN_004e3200(&uStack_20);
        FUN_0054f320(*piVar7,*piVar7 + (uint)*(ushort *)(iVar1 + 0x44) * 4,iVar4);
        FUN_0047bb80(*piVar7,(uint)*(ushort *)(iVar1 + 0x46) << 2);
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
      if (*(ushort *)(param_1 + 0x4c) < 2) {
        uVar6 = 1;
      }
      uStack_20 = uVar6 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar3) {
        uStack_20 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&uStack_20);
      FUN_0054f320(*(int *)(param_1 + 0x48),
                   *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4,uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
      *(undefined4 *)(param_1 + 0x48) = uVar5;
      *(undefined2 *)(param_1 + 0x4e) = (undefined2)uStack_20;
    }
    piVar7 = (int *)(*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4);
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar2;
    }
    *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
    iVar2 = FUN_004ca6c0(&stack0xffffffe4,param_2);
  }
  return;
}


