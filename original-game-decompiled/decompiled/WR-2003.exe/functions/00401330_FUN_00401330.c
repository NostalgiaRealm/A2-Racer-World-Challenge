
/* ==== FUN_00401330 @ 00401330 ==== 
 * signature: undefined FUN_00401330(void)
 * body: 00401330-00401394
 */

void FUN_00401330(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_0047bbc0(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_AppStateGameBoot_00639078);
    FUN_00504700(local_4,param_2);
    FUN_004780a0();
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[9] = 1;
    puVar1[10] = 1;
    *puVar1 = &PTR_FUN_0061438c;
  }
  *param_1 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  return;
}


