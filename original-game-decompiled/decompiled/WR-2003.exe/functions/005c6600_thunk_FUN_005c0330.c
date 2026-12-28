
/* ==== thunk_FUN_005c0330 @ 005c6600 ==== 
 * signature: undefined thunk_FUN_005c0330(void)
 * body: 005c6600-005c6604
 * thunk to: FUN_005c0330
 */

/* WARNING: Removing unreachable block (ram,0x005c03cc) */
/* WARNING: Removing unreachable block (ram,0x005c0454) */

undefined4 * thunk_FUN_005c0330(void)

{
  byte bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00667534 == (undefined4 *)0x0) {
    DAT_00667534 = (undefined4 *)FUN_00423d90(0xc);
    if (DAT_00667534 == (undefined4 *)0x0) {
      DAT_00667534 = (undefined4 *)0x0;
    }
    else {
      *DAT_00667534 = 0;
      DAT_00667534[1] = 0;
      DAT_00667534[2] = 0;
    }
    hModule = GetModuleHandleA(s_DDRAW_DLL_00653d70);
    if ((hModule == (HMODULE)0x0) ||
       (pFVar2 = GetProcAddress(hModule,s_DirectDrawEnumerateExA_00653dec), pFVar2 == (FARPROC)0x0))
    {
      DirectDrawEnumerateA(FUN_005c0210,DAT_00667534);
    }
    else {
      (*pFVar2)(FUN_005c00f0,DAT_00667534,7);
    }
    piVar4 = (int *)DAT_00667534[1];
    do {
      iVar3 = DAT_00667540;
      if (piVar4 == (int *)0x0) break;
      iVar3 = *piVar4;
      piVar4 = (int *)piVar4[1];
    } while (*(char *)(iVar3 + 10) != '\0');
    DAT_00667540 = iVar3;
    piVar4 = (int *)DAT_00667534[1];
    iVar6 = DAT_0066753c;
    iVar3 = DAT_0066753c;
    if (piVar4 != (int *)0x0) {
      if (piVar4 != (int *)0x0) goto LAB_005c03ff;
      iVar3 = 0;
      iVar5 = DAT_0066753c;
      do {
        iVar6 = iVar5;
        if ((*(char *)(iVar3 + 8) != '\0') && (*(int *)(iVar3 + 0xc) == 0)) {
          iVar6 = iVar3;
          if ((*(byte *)(iVar3 + 0x14) & 4) != 0) break;
          iVar6 = iVar5;
          if (*(char *)(iVar3 + 10) != '\0') {
            iVar6 = iVar3;
            DAT_0066753c = iVar3;
          }
        }
        iVar3 = DAT_0066753c;
        if (piVar4 == (int *)0x0) break;
LAB_005c03ff:
        iVar3 = *piVar4;
        piVar4 = (int *)piVar4[1];
        iVar5 = iVar6;
      } while( true );
    }
    DAT_0066753c = iVar3;
    if ((iVar6 != 0) && (*(char *)(iVar6 + 9) != '\0')) {
      DAT_00667538 = iVar6;
    }
    piVar4 = (int *)DAT_00667534[1];
    iVar3 = DAT_00667538;
    if (piVar4 != (int *)0x0) {
      do {
        iVar6 = *piVar4;
        piVar4 = (int *)piVar4[1];
        if (*(char *)(iVar6 + 9) != '\0') {
          if (*(int *)(iVar6 + 0xc) == 0) {
            if ((*(byte *)(iVar6 + 0x14) & 4) != 0) {
              DAT_00667538 = iVar6;
              return DAT_00667534;
            }
            if (*(char *)(iVar6 + 10) != '\0') {
              bVar1 = *(byte *)(iVar3 + 0x14);
joined_r0x005c0485:
              if ((bVar1 & 4) == 0) {
                iVar3 = iVar6;
                DAT_00667538 = iVar6;
              }
            }
          }
          else if (*(char *)(iVar6 + 8) == '\0') {
            bVar1 = *(byte *)(iVar3 + 0x14);
            goto joined_r0x005c0485;
          }
        }
        if (piVar4 == (int *)0x0) {
          return DAT_00667534;
        }
      } while( true );
    }
  }
  return DAT_00667534;
}


