
/* ==== FUN_005089a0 @ 005089a0 ==== 
 * signature: undefined FUN_005089a0(void)
 * body: 005089a0-005089c5
 */

undefined4 * __fastcall FUN_005089a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    FUN_00508d50();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0060ebdc;
  return param_1;
}


