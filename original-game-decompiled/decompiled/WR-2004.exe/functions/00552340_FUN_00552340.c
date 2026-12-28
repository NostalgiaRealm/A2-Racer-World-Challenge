
/* ==== FUN_00552340 @ 00552340 ==== 
 * signature: undefined FUN_00552340(void)
 * body: 00552340-00552391
 */

void __fastcall FUN_00552340(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006112f0;
  puVar1 = (undefined4 *)param_1[0x1e];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0x1e] = 0;
  puVar1 = (undefined4 *)param_1[0x1e];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_0049a810();
  return;
}


