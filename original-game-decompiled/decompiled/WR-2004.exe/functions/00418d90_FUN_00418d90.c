
/* ==== FUN_00418d90 @ 00418d90 ==== 
 * signature: undefined FUN_00418d90(void)
 * body: 00418d90-00418e67
 */

void FUN_00418d90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_00479a60(0x74);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_AppStateFakeMenu_0062d1c0);
      FUN_0051a129(&param_1,0);
      FUN_00475e70();
      FUN_00418e70();
      FUN_004190c0();
      *puVar2 = &PTR_FUN_00608e4c;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    puVar1 = (undefined4 *)FUN_00479a60(0x34);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_AppStateFakeMenuOptions_0062d1d4);
      FUN_0051a129(&param_1,1);
      FUN_00475e70();
      *puVar1 = &PTR_FUN_00608e8c;
    }
    puVar2 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      FUN_004fff00(puVar1);
      return;
    }
  }
  FUN_004fff00(puVar2);
  return;
}


