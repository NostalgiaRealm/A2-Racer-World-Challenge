
/* ==== FUN_0051a841 @ 0051a841 ==== 
 * signature: undefined FUN_0051a841(void)
 * body: 0051a841-0051a888
 */

undefined4 * __thiscall FUN_0051a841(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0051ab3a();
  uVar2 = FUN_00534460(uVar1);
  uVar3 = FUN_00534620(uVar2);
  FUN_0051b9ee(uVar3,uVar2,uVar1);
  param_1[0x28] = param_2;
  *param_1 = &PTR_FUN_0060f864;
  return param_1;
}


