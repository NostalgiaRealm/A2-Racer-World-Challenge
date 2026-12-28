
/* ==== FUN_004342b0 @ 004342b0 ==== 
 * signature: undefined FUN_004342b0(void)
 * body: 004342b0-004342d3
 */

undefined4 * __fastcall FUN_004342b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = param_1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[6] = 0;
  param_1[5] = 1;
  return param_1;
}


