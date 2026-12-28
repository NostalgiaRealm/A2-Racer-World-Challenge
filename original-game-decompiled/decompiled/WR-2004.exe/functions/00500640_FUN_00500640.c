
/* ==== FUN_00500640 @ 00500640 ==== 
 * signature: undefined FUN_00500640(void)
 * body: 00500640-0050066d
 */

void __fastcall FUN_00500640(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060e91c;
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004ff750();
  return;
}


