
/* ==== FUN_00558c17 @ 00558c17 ==== 
 * signature: undefined FUN_00558c17(void)
 * body: 00558c17-00558f00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00558c17(char *param_1,char *param_2)

{
  code *pcVar1;
  DWORD DVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uStackY_358;
  char *pcStackY_354;
  char *pcStackY_350;
  CHAR local_324 [260];
  char local_220 [540];
  
  if ((DAT_00666648 == 1) || ((DAT_00666648 == 0 && (DAT_0064eb80 == 1)))) {
    if ((_DAT_0064ebf4 & 0x10c) == 0) {
      FUN_0055b983();
    }
    FUN_005592e1();
    FUN_0055b876();
  }
  else {
    FUN_0055bde0();
    FUN_0055bdf0();
    FUN_0055bdf0();
    DVar2 = GetModuleFileNameA((HMODULE)0x0,local_324,0x104);
    if (DVar2 == 0) {
      FUN_0055bde0();
    }
    sVar3 = _strlen(local_324);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(local_324);
      _strncpy((char *)((int)&uStackY_358 + sVar3 + 3),PTR_DAT_0064eb60,3);
    }
    FUN_0055bdf0();
    FUN_0055bdf0();
    FUN_0055bdf0();
    sVar3 = _strlen(param_2);
    if (sVar3 + 8 < 0x3d) {
      FUN_0055bdf0();
    }
    else {
      _strncat(local_220,param_2,0x31);
      FUN_0055bdf0();
    }
    FUN_0055bdf0();
    FUN_0055bdf0();
    _strlen(local_220);
    FUN_0055bc1f();
    FUN_0055bdf0();
    FUN_0055bdf0();
    sVar3 = _strlen(param_1);
    pcStackY_350 = (char *)0x558de1;
    sVar4 = _strlen(local_220);
    if (sVar3 + 0xb0 + sVar4 < 0x21d) {
      FUN_0055bdf0();
    }
    else {
      sVar3 = _strlen(local_220);
      _strncat(local_220,param_1,0x169 - sVar3);
      FUN_0055bdf0();
    }
    FUN_0055bdf0();
    FUN_0055bdf0();
    FUN_0055bdf0();
    FUN_0055bdf0();
    pcStackY_354 = local_220;
    pcStackY_350 = "Microsoft Visual C++ Runtime Library";
    uStackY_358 = 0x558e99;
    iVar5 = FUN_0055bb96();
    if (iVar5 == 3) {
      FUN_0055ba24();
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (iVar5 == 4) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (iVar5 == 5) {
      return;
    }
  }
  FUN_0055a62f();
  return;
}


