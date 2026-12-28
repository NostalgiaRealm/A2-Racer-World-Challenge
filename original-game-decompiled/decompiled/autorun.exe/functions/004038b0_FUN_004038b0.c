
/* ==== FUN_004038b0 @ 004038b0 ==== 
 * signature: undefined __register FUN_004038b0(void)
 * body: 004038b0-004039a2
 */

void FUN_004038b0(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  pcVar1 = DAT_0044a038;
  if (DAT_0044a4c4 == 0) {
    while (DAT_0044a038 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0044a038 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0044a038;
    }
  }
  if (DAT_0044a03c != 0) {
    FUN_0040382c();
    if (DAT_0044a044 == '\0') {
      if (DAT_00449010 == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_00449028,s_Error_00449048,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00405870(&DAT_0044a218,s_Runtime_error_at_00000000_00449028);
      FUN_004057f3(puVar2);
    }
    DAT_0044a03c = 0;
  }
  while( true ) {
    if ((DAT_0044a4c4 == 2) && (DAT_0044a034 == 0)) {
      DAT_0044a4ac = 0;
    }
    FUN_00403700();
    if (((DAT_0044a4c4 < 2) || (DAT_0044a034 != 0)) && (DAT_0044a4b0 != (undefined4 *)0x0)) {
      FUN_00405258(DAT_0044a4b0,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0044a4b0[4] != (HMODULE)DAT_0044a4b0[1]) {
        FreeLibrary((HMODULE)DAT_0044a4b0[4]);
      }
    }
    FUN_004036d8();
    if (DAT_0044a4c4 == 1) {
      (*DAT_0044a4c8)();
    }
    if (DAT_0044a4c4 != 0) {
      FUN_0040387c();
    }
    if (DAT_0044a4a0 == (undefined4 *)0x0) break;
    puVar4 = DAT_0044a4a0;
    puVar5 = &DAT_0044a4a0;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0044a034);
}


