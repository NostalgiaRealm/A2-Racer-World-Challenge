
/* ==== FUN_00427360 @ 00427360 ==== 
 * signature: undefined FUN_00427360(void)
 * body: 00427360-004274c4
 */

void __thiscall FUN_00427360(int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  FUN_0042eee0();
  uVar1 = *(uint *)((int)param_2 + 0x14);
  if ((uVar1 & 0xc000) == 0) {
    if (0.0 < *(float *)((int)param_2 + 0x54)) {
      if ((uVar1 & 0xc00) != 0) {
        *(uint *)((int)param_2 + 0x14) = uVar1 & 0xfffcf3ff;
        if (*(int *)(*(int *)((int)param_2 + 0x28) + 0x1c) != 0) {
          FUN_0043b260(param_2);
        }
        if (*(int *)(*(int *)((int)param_2 + 0x44) + 0x1c) != 0) {
          FUN_0043b260(param_2);
        }
      }
      *(uint *)((int)param_2 + 0x14) = *(uint *)((int)param_2 + 0x14) & 0xffcfffff | 0xc0000;
      iVar2 = *(int *)(param_1 + 8);
      *(int *)((int)param_2 + 0x74) = iVar2;
      *(undefined4 *)((int)param_2 + 0x78) = 0;
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x78) = param_2;
      }
      *(float *)(param_1 + 8) = param_2;
      iVar2 = *(int *)(*(int *)((int)param_2 + 0x28) + 0x20);
      *(int *)((int)param_2 + 0x20) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0xc) = (int)param_2 + 0x18;
      }
      *(undefined4 *)((int)param_2 + 0x24) = 0;
      *(int *)(*(int *)((int)param_2 + 0x28) + 0x20) = (int)param_2 + 0x18;
      FUN_004274d0();
      if ((*(int *)(*(int *)(*(int *)((int)param_2 + 0x28) + 0x98) + 0x10) != 0) ||
         (*(int *)(*(int *)(*(int *)((int)param_2 + 0x44) + 0x98) + 0x10) != 0)) {
        FUN_00428e50(param_2);
      }
      FUN_00427b50(1,2);
      return;
    }
    param_2 = -*(float *)((int)param_2 + 0x54);
  }
  else {
    param_2 = *(float *)((int)param_2 + 0x50);
  }
  if ((uVar1 & 0xc00) == 0) {
    *(uint *)(iVar2 + 0x14) = uVar1 & 0xfffdf7ff | 0x10400;
    if (*(int *)(*(int *)(iVar2 + 0x28) + 0x1c) != 0) {
      FUN_0043b110(iVar2);
    }
    if (*(int *)(*(int *)(iVar2 + 0x44) + 0x1c) != 0) {
      FUN_0043b110(iVar2);
    }
  }
  iVar3 = *(int *)(*(int *)(iVar2 + 0x28) + 0x1c);
  if ((iVar3 != 0) || (iVar3 = *(int *)(*(int *)(iVar2 + 0x44) + 0x1c), iVar3 != 0)) {
    param_2 = param_2 + *(float *)(iVar3 + 4);
  }
  FUN_00428ab0(iVar2,param_2);
  return;
}


