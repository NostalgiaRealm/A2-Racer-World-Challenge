
/* ==== FUN_0040a866 @ 0040a866 ==== 
 * signature: undefined __register FUN_0040a866(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
 * body: 0040a866-0040a867
 */

void FUN_0040a866(int *param_1,LPCVOID param_2,byte *param_3,byte *param_4)

{
  DWORD DVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  HINSTANCE hInstance;
  undefined *puVar5;
  UINT uID;
  byte *lpBuffer;
  byte abStack_45c [256];
  byte *pbStack_35c;
  undefined1 uStack_358;
  char *pcStack_354;
  undefined1 uStack_350;
  int iStack_34c;
  undefined1 uStack_348;
  char *pcStack_344;
  undefined1 uStack_340;
  undefined *puStack_33c;
  undefined1 uStack_338;
  _MEMORY_BASIC_INFORMATION _Stack_334;
  byte abStack_316 [256];
  byte abStack_216 [261];
  char acStack_111 [261];
  int iStack_c;
  byte *pbStack_8;
  
  pbStack_8 = param_3;
  VirtualQuery(param_2,&_Stack_334,0x1c);
  if (_Stack_334.State == 0x1000) {
    DVar1 = GetModuleFileNameA(_Stack_334.AllocationBase,(LPSTR)abStack_216,0x105);
    if (DVar1 != 0) {
      iStack_c = (int)param_2 - (int)_Stack_334.AllocationBase;
      goto LAB_0040a8de;
    }
  }
  GetModuleFileNameA(DAT_0044a4d8,(LPSTR)abStack_216,0x105);
  iStack_c = FUN_0040a85c((int)param_2);
LAB_0040a8de:
  pcVar2 = FUN_0040b6ac(abStack_216,'\\');
  FUN_004081e0(acStack_111,pcVar2 + 1,0x104);
  pcVar2 = "";
  puVar5 = &DAT_0040a9e8;
  uVar3 = FUN_00402ed8(param_1,(int)&DAT_00406f30);
  if ((char)uVar3 != '\0') {
    pcVar2 = FUN_00403e2c((undefined *)param_1[1]);
    iVar4 = FUN_00408150(pcVar2);
    if ((iVar4 != 0) && (pcVar2[iVar4 + -1] != '.')) {
      puVar5 = &DAT_0040a9ec;
    }
  }
  iVar4 = 0x100;
  lpBuffer = abStack_316;
  uID = *(UINT *)(PTR_PTR_00449d78 + 4);
  hInstance = (HINSTANCE)FUN_00404d80((int)DAT_0044a4d8);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_00402cac(*param_1,abStack_45c);
  pbStack_35c = abStack_45c;
  uStack_358 = 4;
  pcStack_354 = acStack_111;
  uStack_350 = 6;
  iStack_34c = iStack_c;
  uStack_348 = 5;
  uStack_340 = 6;
  uStack_338 = 6;
  pcStack_344 = pcVar2;
  puStack_33c = puVar5;
  FUN_00408838(pbStack_8,param_4,abStack_316,4,&pbStack_35c);
  FUN_00408150((char *)pbStack_8);
  return;
}


