
/* ==== FUN_00401360 @ 00401360 ==== 
 * signature: undefined FUN_00401360(void)
 * body: 00401360-004013c4
 */

void FUN_00401360(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_00479a60(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_AppStateGameBoot_0062b068);
    FUN_004ffc20(local_4,param_2);
    FUN_00475e70();
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[9] = 1;
    puVar1[10] = 1;
    *puVar1 = &PTR_FUN_00608394;
  }
  *param_1 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  return;
}


