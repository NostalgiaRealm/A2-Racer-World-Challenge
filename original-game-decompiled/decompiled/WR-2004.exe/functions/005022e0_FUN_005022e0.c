
/* ==== FUN_005022e0 @ 005022e0 ==== 
 * signature: undefined FUN_005022e0(void)
 * body: 005022e0-0050230c
 */

void __fastcall FUN_005022e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060ea6c;
  thunk_FUN_005023f0();
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  return;
}


