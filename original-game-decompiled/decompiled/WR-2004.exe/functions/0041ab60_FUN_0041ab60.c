
/* ==== FUN_0041ab60 @ 0041ab60 ==== 
 * signature: undefined FUN_0041ab60(void)
 * body: 0041ab60-0041abd6
 */

undefined4 * FUN_0041ab60(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = (undefined4 *)FUN_00479a60(0x20);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CAppStateGame_0062d334);
    FUN_00500080(local_8,0);
    *puVar1 = &PTR_FUN_00608358;
    DAT_00658cbc = 0;
  }
  *param_1 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if (!bVar2) {
    FUN_00475e70();
  }
  return param_1;
}


