
/* ==== FUN_00408eb8 @ 00408eb8 ==== 
 * signature: undefined __register FUN_00408eb8(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00408eb8-00409009
 */

void FUN_00408eb8(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpFormat;
  LCID Locale;
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  DWORD dwFlags;
  SYSTEMTIME *lpDate;
  CHAR *lpDateStr;
  int iVar2;
  int *piVar3;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 local_11c;
  CHAR local_118 [256];
  SYSTEMTIME local_18;
  undefined *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_11c = 0;
  local_8 = (undefined *)0x0;
  pcStack_12c = thunk_FUN_00403480;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  FUN_004039e8(param_2);
  local_18.wYear = *(WORD *)(param_4 + -0xe);
  local_18.wMonth = *(WORD *)(param_4 + -0x10);
  local_18.wDay = *(WORD *)(param_4 + -0x12);
  FUN_00403a80((int *)&local_8,0x409020);
  iVar2 = 0x100;
  lpDateStr = local_118;
  lpFormat = FUN_00403e2c(local_8);
  lpDate = &local_18;
  dwFlags = 4;
  Locale = GetThreadLocale();
  iVar2 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,iVar2);
  if (iVar2 != 0) {
    FUN_00403c18(param_2,local_118,0x100);
    if (param_1 == 1) {
      if (DAT_0044a5b4 == 4) {
        if (DAT_0044a5b6 == 1) {
          iVar2 = FUN_00403c68(*param_2);
          iVar2 = FUN_0040b398(*param_2,iVar2);
          if (iVar2 == 4) {
            iVar2 = FUN_0040b484(*param_2,3);
            FUN_00403ba0(&local_11c,local_118 + iVar2 + -1);
            uVar1 = FUN_0040b4e8(local_11c,2);
            FUN_00403ad0(param_2,(undefined4 *)(local_118 + iVar2 + -1),uVar1);
          }
        }
      }
      else if (DAT_0044a5b4 == 0x11) {
        piVar3 = param_2;
        uVar1 = FUN_0040b4e8(*param_2,1);
        FUN_00403e70(*param_2,1,uVar1,piVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00409011;
  pcStack_12c = (code *)0x409001;
  FUN_004039e8(&local_11c);
  pcStack_12c = (code *)0x409009;
  FUN_004039e8((int *)&local_8);
  return;
}


