
/* ==== thunk_FUN_005b4de0 @ 005baf80 ==== 
 * signature: undefined thunk_FUN_005b4de0(void)
 * body: 005baf80-005baf84
 * thunk to: FUN_005b4de0
 */

undefined4 * thunk_FUN_005b4de0(void)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00658e7c == (undefined4 *)0x0) {
    DAT_00658e7c = (undefined4 *)thunk_FUN_00479a60(0xc);
    if (DAT_00658e7c == (undefined4 *)0x0) {
      DAT_00658e7c = (undefined4 *)0x0;
    }
    else {
      *DAT_00658e7c = 0;
      DAT_00658e7c[1] = 0;
      DAT_00658e7c[2] = 0;
    }
    hModule = GetModuleHandleA(s_DDRAW_DLL_006456c8);
    if ((hModule == (HMODULE)0x0) ||
       (pFVar2 = GetProcAddress(hModule,s_DirectDrawEnumerateExA_00645744), pFVar2 == (FARPROC)0x0))
    {
      DirectDrawEnumerateA(FUN_005b4cd0,DAT_00658e7c);
    }
    else {
      (*pFVar2)(FUN_005b4bc0,DAT_00658e7c,7);
    }
    piVar3 = (int *)DAT_00658e7c[1];
    do {
      iVar5 = DAT_00658e88;
      if (piVar3 == (int *)0x0) break;
      iVar5 = *piVar3;
      piVar3 = (int *)piVar3[1];
    } while (*(char *)(iVar5 + 10) != '\0');
    DAT_00658e88 = iVar5;
    piVar3 = (int *)DAT_00658e7c[1];
    iVar5 = DAT_00658e84;
    iVar1 = DAT_00658e84;
    while (iVar4 = iVar5, DAT_00658e84 = iVar1, piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      piVar3 = (int *)piVar3[1];
      if ((*(char *)(iVar4 + 8) != '\0') && (*(int *)(iVar4 + 0xc) == 0)) {
        DAT_00658e84 = iVar4;
        if ((*(byte *)(iVar4 + 0x14) & 4) != 0) break;
        if (*(char *)(iVar4 + 10) != '\0') {
          iVar5 = iVar4;
          iVar1 = iVar4;
        }
      }
    }
    if ((iVar4 != 0) && (*(char *)(iVar4 + 9) != '\0')) {
      DAT_00658e80 = iVar4;
    }
    piVar3 = (int *)DAT_00658e7c[1];
    iVar5 = DAT_00658e80;
    if (piVar3 != (int *)0x0) {
      do {
        iVar1 = *piVar3;
        piVar3 = (int *)piVar3[1];
        if (*(char *)(iVar1 + 9) != '\0') {
          if (*(int *)(iVar1 + 0xc) == 0) {
            if ((*(byte *)(iVar1 + 0x14) & 4) != 0) {
              DAT_00658e80 = iVar1;
              return DAT_00658e7c;
            }
            if (*(char *)(iVar1 + 10) != '\0') {
LAB_005b4f19:
              if ((*(byte *)(iVar5 + 0x14) & 4) == 0) {
                iVar5 = iVar1;
                DAT_00658e80 = iVar1;
              }
            }
          }
          else if (*(char *)(iVar1 + 8) == '\0') goto LAB_005b4f19;
        }
        if (piVar3 == (int *)0x0) {
          return DAT_00658e7c;
        }
      } while( true );
    }
  }
  return DAT_00658e7c;
}


