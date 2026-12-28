
/* ==== FUN_0059f1b0 @ 0059f1b0 ==== 
 * signature: undefined FUN_0059f1b0(void)
 * body: 0059f1b0-0059f288
 */

uint __thiscall FUN_0059f1b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(ushort *)(param_1 + 0x14) & 0x400) == 0) {
    local_4 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    if (*(int *)(param_3 + 4) == 2) {
      uVar1 = FUN_0056c950(param_2,*(undefined4 *)(param_4 + 0xc));
      local_c = CONCAT31(local_c._1_3_,uVar1);
    }
    else {
      local_c = CONCAT31(local_c._1_3_,*(int *)(param_3 + 4) != 0);
      *(undefined4 *)(param_3 + 4) = 2;
    }
    iVar3 = FUN_005765a0();
    return (uint)(iVar3 == 1);
  }
  if ((-1 < *(int *)(param_1 + 0x118)) &&
     (local_10 = *(int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4), local_10 != 0))
  {
    local_14 = *(undefined4 *)(param_3 + 8);
    local_c = *(undefined4 *)(param_3 + 0x10);
    local_8 = *(undefined4 *)(param_3 + 0x14);
    local_1c[0] = 0;
    local_18 = 2;
    uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x88))(param_2,param_4,local_1c);
    return uVar2;
  }
  return 0;
}


