
/* ==== FUN_00434272 @ 00434272 ==== 
 * signature: undefined FUN_00434272(void)
 * body: 00434272-00434289
 */

undefined4 * __fastcall FUN_00434272(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = param_2;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_2;
}


