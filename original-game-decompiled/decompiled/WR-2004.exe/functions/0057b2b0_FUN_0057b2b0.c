
/* ==== FUN_0057b2b0 @ 0057b2b0 ==== 
 * signature: undefined FUN_0057b2b0(void)
 * body: 0057b2b0-0057b312
 */

void FUN_0057b2b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xa4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[2] = &PTR_FUN_00612a0c;
    FUN_005951d0();
    puVar1[2] = &PTR_FUN_00612cac;
    *puVar1 = &PTR_FUN_00612c94;
  }
  DAT_00658a28 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  FUN_00552acd(FUN_0057b320);
  return;
}


