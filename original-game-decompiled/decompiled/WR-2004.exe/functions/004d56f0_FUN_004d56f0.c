
/* ==== FUN_004d56f0 @ 004d56f0 ==== 
 * signature: undefined FUN_004d56f0(void)
 * body: 004d56f0-004d572d
 */

undefined4 * __thiscall FUN_004d56f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = thunk_FUN_00479a60(0x100);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_004c3940(param_1);
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    (**(code **)*puVar2)(*(int *)(param_2 + 0x14),param_2 + 0x60);
  }
  return puVar2;
}


