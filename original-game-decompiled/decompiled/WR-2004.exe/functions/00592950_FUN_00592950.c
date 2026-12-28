
/* ==== FUN_00592950 @ 00592950 ==== 
 * signature: undefined FUN_00592950(void)
 * body: 00592950-005929f9
 */

undefined4 * __fastcall FUN_00592950(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  *param_1 = &PTR_FUN_00612814;
  FUN_00538a60(0);
  FUN_00538a60(0);
  *param_1 = &PTR_FUN_0061246c;
  param_1[2] = 0;
  FUN_004f72f0(0);
  FUN_005b0eb0(0);
  param_1[5] = 5;
  param_1[6] = 2;
  param_1[7] = 3;
  *param_1 = &PTR_FUN_00613244;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00592a00();
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_006135c4;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar2 = (undefined4 *)param_1[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  return param_1;
}


