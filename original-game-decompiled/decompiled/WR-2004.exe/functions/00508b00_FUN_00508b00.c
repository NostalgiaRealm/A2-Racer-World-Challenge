
/* ==== FUN_00508b00 @ 00508b00 ==== 
 * signature: undefined FUN_00508b00(void)
 * body: 00508b00-00508b1c
 */

void __fastcall FUN_00508b00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060ebe4;
  puVar1 = (undefined4 *)param_1[1];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  return;
}


