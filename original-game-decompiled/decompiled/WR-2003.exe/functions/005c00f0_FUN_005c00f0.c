
/* ==== FUN_005c00f0 @ 005c00f0 ==== 
 * signature: undefined FUN_005c00f0(void)
 * body: 005c00f0-005c020b
 */

undefined4 FUN_005c00f0(undefined1 *param_1)

{
  HMODULE hModule;
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puStack_324;
  undefined1 *puStack_320;
  int *piVar4;
  int iStack_310;
  undefined1 local_30c [4];
  undefined4 auStack_308 [95];
  undefined4 auStack_18c [96];
  undefined1 *puStack_c;
  
  if (DAT_00667544 == (FARPROC)0x0) {
    hModule = GetModuleHandleA(s_DDRAW_DLL_00653d70);
    if (hModule == (HMODULE)0x0) {
      return 1;
    }
    puStack_320 = (undefined1 *)0x5c011f;
    DAT_00667544 = GetProcAddress(hModule,s_DirectDrawCreateEx_00653d5c);
    if (DAT_00667544 == (FARPROC)0x0) {
      return 1;
    }
  }
  piVar4 = (int *)&DAT_0061fdf8;
  puStack_320 = local_30c;
  puStack_324 = param_1;
  iVar1 = (*DAT_00667544)();
  if (iVar1 != 0) {
    return 1;
  }
  puVar2 = auStack_308;
  for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = auStack_18c;
  for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  auStack_308[0] = 0x17c;
  auStack_18c[0] = 0x17c;
  piVar3 = piVar4;
  (**(code **)(*piVar4 + 0x2c))(piVar4,auStack_308,auStack_18c);
  if ((iStack_310 != 0) &&
     (iVar1 = (**(code **)*piVar4)(piVar4,&DAT_0061fdd8,&stack0xfffffcd4), iVar1 == 0)) {
    puStack_320 = param_1;
    puStack_324 = puStack_c;
    (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,FUN_005bfde0,&puStack_324);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  return 1;
}


