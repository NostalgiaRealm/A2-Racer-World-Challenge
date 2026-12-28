
/* ==== FUN_0041e490 @ 0041e490 ==== 
 * signature: undefined FUN_0041e490(void)
 * body: 0041e490-0041e4e5
 */

void __thiscall FUN_0041e490(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_2 == 0) ||
     ((((uVar1 = *(uint *)(param_1 + 0x48), (uVar1 & 1) == 0 || (*(int *)(param_2 + 0x1c) == 0)) &&
       (((uVar1 & 2) == 0 || ((*(byte *)(param_2 + 0x78) & 0x10) != 0)))) &&
      (((uVar1 & 4) == 0 || ((*(byte *)(param_2 + 0x78) & 0x10) == 0)))))) {
    if (*(int *)(param_2 + 4) == 2) {
      (**(code **)(**(int **)(param_2 + 0x80) + 0x18))(param_1,param_2);
    }
    else if (*(int *)(param_2 + 4) == 3) {
      FUN_0041e2c0(param_2);
      return;
    }
  }
  return;
}


