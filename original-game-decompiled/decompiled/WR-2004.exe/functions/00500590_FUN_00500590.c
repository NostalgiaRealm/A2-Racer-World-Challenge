
/* ==== FUN_00500590 @ 00500590 ==== 
 * signature: undefined FUN_00500590(void)
 * body: 00500590-005005c7
 */

void __fastcall FUN_00500590(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060e8fc;
  FUN_004ff7f0(param_1 + 3);
  puVar1 = (undefined4 *)param_1[3];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004ff750();
  return;
}


