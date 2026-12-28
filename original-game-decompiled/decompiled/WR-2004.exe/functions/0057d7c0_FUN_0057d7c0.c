
/* ==== FUN_0057d7c0 @ 0057d7c0 ==== 
 * signature: undefined FUN_0057d7c0(void)
 * body: 0057d7c0-0057d85c
 */

undefined4 * __thiscall FUN_0057d7c0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_006130e8;
  piVar3 = DAT_00658590;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xec))(param_1);
  }
  *param_1 = &PTR_FUN_0061246c;
  thunk_FUN_00479b20(param_1[2]);
  FUN_004f72f0(0);
  FUN_005b0eb0(0);
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00479a20(param_1,0x5c);
  }
  return param_1;
}


