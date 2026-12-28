
/* ==== FUN_00591ae0 @ 00591ae0 ==== 
 * signature: undefined FUN_00591ae0(void)
 * body: 00591ae0-00591b3f
 */

undefined4 * __thiscall FUN_00591ae0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_006134dc;
  piVar2 = DAT_00658590;
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xf8))(param_1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(3);
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


