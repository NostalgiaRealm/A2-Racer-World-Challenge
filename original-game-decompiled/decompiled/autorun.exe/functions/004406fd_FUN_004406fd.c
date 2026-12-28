
/* ==== FUN_004406fd @ 004406fd ==== 
 * signature: undefined __register FUN_004406fd(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004406fd-004406ff
 */

void FUN_004406fd(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *lpSubKey;
  LSTATUS LVar4;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_274;
  code *pcStack_270;
  code *pcStack_26c;
  int iStack_264;
  HKL pHStack_260;
  undefined1 uStack_25c;
  byte abStack_258 [64];
  BYTE aBStack_218 [256];
  HKL apHStack_118 [64];
  HKL *ppHStack_18;
  int iStack_14;
  HKEY pHStack_10;
  DWORD DStack_c;
  int iStack_8;
  
  pcStack_26c = (code *)&stack0xfffffffc;
  iStack_264 = 0;
  pcStack_270 = thunk_FUN_00403480;
  uStack_274 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_274;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = FUN_00402d30((int *)&PTR_FUN_0040de24,'\x01',param_3);
    *(undefined4 *)(iStack_8 + 0x28) = uVar2;
    FUN_004039e8((int *)(iStack_8 + 0x2c));
    iVar3 = GetKeyboardLayoutList(0x40,apHStack_118);
    if (-1 < iVar3 + -1) {
      ppHStack_18 = apHStack_118;
      iStack_14 = iVar3;
      do {
        uVar2 = FUN_0042f084();
        if ((char)uVar2 != '\0') {
          phkResult = &pHStack_10;
          samDesired = 0x20019;
          ulOptions = 0;
          pHStack_260 = *ppHStack_18;
          uStack_25c = 0;
          lpSubKey = FUN_00408804(abStack_258,
                                  (byte *)
                                  "System\\CurrentControlSet\\Control\\Keyboard Layouts\\%.8x",
                                  &pHStack_260,0);
          LVar4 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)lpSubKey,ulOptions,samDesired,phkResult);
          if (LVar4 == 0) {
            uVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xfffffd80;
            DStack_c = 0x100;
            LVar4 = RegQueryValueExA(pHStack_10,"layout text",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_218,
                                     &DStack_c);
            if (LVar4 == 0) {
              FUN_00403c18(&iStack_264,(char *)aBStack_218,0x100);
              (**(code **)(**(int **)(iStack_8 + 0x28) + 0x38))
                        (*(int **)(iStack_8 + 0x28),iStack_264,*ppHStack_18);
              if (*ppHStack_18 == *(HKL *)(iStack_8 + 0x30)) {
                FUN_00403c18((int *)(iStack_8 + 0x2c),(char *)aBStack_218,0x100);
              }
            }
            *in_FS_OFFSET = uVar2;
            RegCloseKey(pHStack_10);
            return;
          }
        }
        ppHStack_18 = ppHStack_18 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    piVar1 = *(int **)(iStack_8 + 0x28);
    *(undefined1 *)((int)piVar1 + 0x19) = 0;
    FUN_00410bc4(piVar1,'\x01');
  }
  *in_FS_OFFSET = uStack_274;
  pcStack_26c = FUN_004408b2;
  pcStack_270 = (code *)0x4408aa;
  FUN_004039e8(&iStack_264);
  return;
}


