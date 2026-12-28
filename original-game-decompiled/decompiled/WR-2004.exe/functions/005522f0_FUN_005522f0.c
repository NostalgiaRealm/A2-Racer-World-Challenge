
/* ==== FUN_005522f0 @ 005522f0 ==== 
 * signature: undefined FUN_005522f0(void)
 * body: 005522f0-00552318
 */

undefined4 * __fastcall FUN_005522f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = param_1;
  FUN_004bf0d0(0);
  FUN_0049a650(0,puVar1,uVar2);
  param_1[0x1e] = 0;
  *param_1 = &PTR_FUN_006112f0;
  return param_1;
}


