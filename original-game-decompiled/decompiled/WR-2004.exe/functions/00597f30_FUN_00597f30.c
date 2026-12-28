
/* ==== FUN_00597f30 @ 00597f30 ==== 
 * signature: undefined FUN_00597f30(void)
 * body: 00597f30-00598015
 */

undefined4 __thiscall FUN_00597f30(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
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
      uVar2 = FUN_00567280(param_2,*(undefined4 *)(param_4 + 0xc));
      local_c = CONCAT31(local_c._1_3_,uVar2);
      uVar3 = FUN_00571140();
      return uVar3;
    }
    local_c = CONCAT31(local_c._1_3_,*(int *)(param_3 + 4) != 0);
    *(undefined4 *)(param_3 + 4) = 2;
    uVar3 = FUN_00571140();
    return uVar3;
  }
  if ((-1 < *(int *)(param_1 + 0x118)) &&
     (local_10 = *(int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4), local_10 != 0))
  {
    local_14 = *(undefined4 *)(param_3 + 8);
    local_c = *(undefined4 *)(param_3 + 0x10);
    local_8 = *(undefined4 *)(param_3 + 0x14);
    local_1c[0] = 0;
    local_18 = 2;
    cVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x84))(param_2,param_4,local_1c);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


