
/* ==== FUN_0041b060 @ 0041b060 ==== 
 * signature: undefined FUN_0041b060(void)
 * body: 0041b060-0041b0d6
 */

undefined4 * FUN_0041b060(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = (undefined4 *)FUN_0047bbc0(0x20);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CAppStateGame_0063b424);
    FUN_00504b80(local_8,0);
    *puVar1 = &PTR_FUN_00614350;
    DAT_0066736c = 0;
  }
  *param_1 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if (!bVar2) {
    FUN_004780a0();
  }
  return param_1;
}


