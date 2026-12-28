
/* ==== FUN_005b0270 @ 005b0270 ==== 
 * signature: undefined FUN_005b0270(void)
 * body: 005b0270-005b0337
 */

undefined4 * __thiscall FUN_005b0270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  
  *param_1 = &PTR_FUN_00609c54;
  param_1[2] = param_2;
  param_1[5] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  iVar1 = param_1[2];
  iVar2 = FUN_004799e0(iVar1 << 2);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    piVar3 = (int *)FUN_005383a0(4,iVar2 + local_c * 4);
    if ((piVar3 != (int *)0x0) && (*piVar3 = 0, *piVar3 != 0)) {
      FUN_005384b0();
    }
  }
  param_1[1] = iVar2;
  return param_1;
}


