
/* ==== FUN_004333e0 @ 004333e0 ==== 
 * signature: undefined FUN_004333e0(void)
 * body: 004333e0-004333ff
 */

undefined4 * __fastcall FUN_004333e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar2 = param_1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


