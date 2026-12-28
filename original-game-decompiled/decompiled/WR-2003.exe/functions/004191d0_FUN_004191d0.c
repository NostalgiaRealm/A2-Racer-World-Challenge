
/* ==== FUN_004191d0 @ 004191d0 ==== 
 * signature: undefined FUN_004191d0(void)
 * body: 004191d0-004192a7
 */

void FUN_004191d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_0047bbc0(0x74);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateFakeMenu_0063b2a0);
      FUN_0051edac(&param_1,0);
      FUN_004780a0();
      FUN_004192b0();
      FUN_00419500();
      *puVar2 = &PTR_FUN_00614e48;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    puVar1 = (undefined4 *)FUN_0047bbc0(0x34);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_AppStateFakeMenuOptions_0063b2b4);
      FUN_0051edac(&param_1,1);
      FUN_004780a0();
      *puVar1 = &PTR_FUN_00614e88;
    }
    puVar2 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      FUN_005049d0(puVar1);
      return;
    }
  }
  FUN_005049d0(puVar2);
  return;
}


