
/* ==== FUN_0043434c @ 0043434c ==== 
 * signature: undefined FUN_0043434c(void)
 * body: 0043434c-0043434f
 */

void __thiscall
FUN_0043434c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  *param_1 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  uStack_8 = param_5;
  if (*(int *)(param_2 + 0x40) == 0) {
    uVar1 = FUN_004222a0(param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  if ((*(int *)(param_2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  FUN_00422660(&uStack_10,param_1 + 1);
  return;
}


