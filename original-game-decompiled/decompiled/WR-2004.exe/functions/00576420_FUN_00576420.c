
/* ==== FUN_00576420 @ 00576420 ==== 
 * signature: undefined FUN_00576420(void)
 * body: 00576420-005764b2
 */

void __fastcall FUN_00576420(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0060cc9c;
  puVar1 = (undefined4 *)param_1[3];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[3] = *puVar1;
    thunk_FUN_00479b20(puVar1);
    puVar1 = (undefined4 *)param_1[3];
  }
  puVar1 = (undefined4 *)param_1[4];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[4] = *puVar1;
    thunk_FUN_00479b20(puVar1);
    puVar1 = (undefined4 *)param_1[4];
  }
  puVar1 = (undefined4 *)param_1[5];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[5] = *puVar1;
    thunk_FUN_00479b20(puVar1);
    puVar1 = (undefined4 *)param_1[5];
  }
  puVar1 = (undefined4 *)param_1[6];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[6] = *puVar1;
    thunk_FUN_00479b20(puVar1);
    puVar1 = (undefined4 *)param_1[6];
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  return;
}


