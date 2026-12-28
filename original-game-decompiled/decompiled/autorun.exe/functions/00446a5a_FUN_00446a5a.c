
/* ==== FUN_00446a5a @ 00446a5a ==== 
 * signature: undefined __register FUN_00446a5a(int param_1, int param_2, char param_3)
 * body: 00446a5a-00446a5b
 */

void FUN_00446a5a(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  HKEY pHVar3;
  int iVar4;
  byte bVar5;
  DWORD *in_FS_OFFSET;
  DWORD Reserved;
  LPSTR lpClass;
  DWORD dwOptions;
  REGSAM RVar6;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  HKEY *ppHVar7;
  DWORD *lpdwDisposition;
  DWORD DStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  DWORD DStack_14;
  LPSECURITY_ATTRIBUTES p_Stack_10;
  HKEY pHStack_c;
  bool bStack_6;
  char cStack_5;
  
  puStack_20 = &stack0xfffffffc;
  p_Stack_10 = (LPSECURITY_ATTRIBUTES)0x0;
  pcStack_24 = thunk_FUN_00403480;
  DStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_28;
  cStack_5 = param_3;
  FUN_00403a80((int *)&p_Stack_10,param_2);
  uVar1 = FUN_0044691c((char *)p_Stack_10);
  bVar5 = (byte)uVar1;
  if (bVar5 == 0) {
    FUN_00403eb0((int *)&p_Stack_10,1,1);
  }
  pHStack_c = (HKEY)0x0;
  if ((cStack_5 == '\0') || (p_Stack_10 == (LPSECURITY_ATTRIBUTES)0x0)) {
    ppHVar7 = &pHStack_c;
    RVar6 = *(REGSAM *)(param_1 + 0x18);
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    pCVar2 = FUN_00403e2c((undefined *)p_Stack_10);
    pHVar3 = (HKEY)FUN_00446a48(param_1,bVar5);
    iVar4 = RegOpenKeyExA(pHVar3,pCVar2,(DWORD)lpSecurityAttributes,RVar6,ppHVar7);
  }
  else {
    lpdwDisposition = &DStack_14;
    ppHVar7 = &pHStack_c;
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    RVar6 = *(REGSAM *)(param_1 + 0x18);
    dwOptions = 0;
    lpClass = (LPSTR)0x0;
    Reserved = 0;
    pCVar2 = FUN_00403e2c((undefined *)p_Stack_10);
    pHVar3 = (HKEY)FUN_00446a48(param_1,bVar5);
    iVar4 = RegCreateKeyExA(pHVar3,pCVar2,Reserved,lpClass,dwOptions,RVar6,lpSecurityAttributes,
                            ppHVar7,lpdwDisposition);
  }
  bStack_6 = iVar4 == 0;
  if (bStack_6) {
    if ((*(int *)(param_1 + 4) != 0 & bVar5) != 0) {
      lpSecurityAttributes = p_Stack_10;
      FUN_00403d28((int *)&p_Stack_10,3);
    }
    FUN_00446a24(param_1,pHStack_c,&p_Stack_10->nLength);
  }
  *in_FS_OFFSET = (DWORD)lpSecurityAttributes;
  FUN_004039e8((int *)&p_Stack_10);
  return;
}


