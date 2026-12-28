
/* ==== FUN_00557d40 @ 00557d40 ==== 
 * signature: undefined FUN_00557d40(void)
 * body: 00557d40-00557d68
 */

undefined4 * __fastcall FUN_00557d40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = param_1;
  FUN_004fbce0(0);
  FUN_0049cd40(0,puVar1,uVar2);
  param_1[0x1e] = 0;
  *param_1 = &PTR_FUN_0061d214;
  return param_1;
}


