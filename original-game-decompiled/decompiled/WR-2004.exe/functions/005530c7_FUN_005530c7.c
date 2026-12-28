
/* ==== FUN_005530c7 @ 005530c7 ==== 
 * signature: undefined FUN_005530c7(void)
 * body: 005530c7-005533b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005530c7(char *param_1,char *param_2)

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
  
  if ((DAT_00657ffc == 1) || ((DAT_00657ffc == 0 && (DAT_00640570 == 1)))) {
    if ((_DAT_006405e4 & 0x10c) == 0) {
      FUN_00555e33();
    }
    FUN_00553791();
    FUN_00555d26();
  }
  else {
    FUN_00556290();
    FUN_005562a0();
    FUN_005562a0();
    DVar2 = GetModuleFileNameA((HMODULE)0x0,local_324,0x104);
    if (DVar2 == 0) {
      FUN_00556290();
    }
    sVar3 = _strlen(local_324);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen(local_324);
      _strncpy((char *)((int)&uStackY_358 + sVar3 + 3),PTR_DAT_00640550,3);
    }
    FUN_005562a0();
    FUN_005562a0();
    FUN_005562a0();
    sVar3 = _strlen(param_2);
    if (sVar3 + 8 < 0x3d) {
      FUN_005562a0();
    }
    else {
      _strncat(local_220,param_2,0x31);
      FUN_005562a0();
    }
    FUN_005562a0();
    FUN_005562a0();
    _strlen(local_220);
    FUN_005560cf();
    FUN_005562a0();
    FUN_005562a0();
    sVar3 = _strlen(param_1);
    pcStackY_350 = (char *)0x553291;
    sVar4 = _strlen(local_220);
    if (sVar3 + 0xb0 + sVar4 < 0x21d) {
      FUN_005562a0();
    }
    else {
      sVar3 = _strlen(local_220);
      _strncat(local_220,param_1,0x169 - sVar3);
      FUN_005562a0();
    }
    FUN_005562a0();
    FUN_005562a0();
    FUN_005562a0();
    FUN_005562a0();
    pcStackY_354 = local_220;
    pcStackY_350 = "Microsoft Visual C++ Runtime Library";
    uStackY_358 = 0x553349;
    iVar5 = FUN_00556046();
    if (iVar5 == 3) {
      FUN_00555ed4();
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
  FUN_00554adf();
  return;
}


