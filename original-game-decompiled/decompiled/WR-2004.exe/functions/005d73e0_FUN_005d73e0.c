
/* ==== FUN_005d73e0 @ 005d73e0 ==== 
 * signature: undefined FUN_005d73e0(void)
 * body: 005d73e0-005d74d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d73e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  piVar2 = DAT_006596e0;
  if (param_1 != 0) {
    while ((iVar1 = DAT_006596bc, piVar2 != (int *)0x0 && ((int *)*piVar2 != (int *)0x0))) {
      iVar3 = iVar3 + 1;
      piVar2 = (int *)*piVar2;
    }
    while ((iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0))) {
      iVar4 = iVar4 + 1;
      iVar1 = *(int *)(iVar1 + 0x30);
    }
    _DAT_00659e68 = _DAT_00659e68 + iVar3;
    if (DAT_00659e70 < iVar3) {
      DAT_00659e70 = iVar3;
    }
    DAT_00659c50 = DAT_00659c50 + iVar4;
    if (DAT_00659c58 < iVar4) {
      DAT_00659c58 = iVar4;
    }
  }
  while ((DAT_006596e0 != (int *)0x0 && ((int *)*DAT_006596e0 != (int *)0x0))) {
    DAT_006596e0[5] = DAT_006596e0[5] & 0xefffffff;
    DAT_006596e0 = (int *)*DAT_006596e0;
  }
  DAT_006596e0 = (int *)0x0;
  while ((DAT_006596bc != 0 && (*(int *)(DAT_006596bc + 0x30) != 0))) {
    *(uint *)(DAT_006596bc + 0x50) = *(uint *)(DAT_006596bc + 0x50) & 0xfffffdff;
    DAT_006596bc = *(int *)(DAT_006596bc + 0x30);
  }
  DAT_006596bc = 0;
  for (; (DAT_006596c0 != 0 && ((*(uint *)(DAT_006596c0 + 0x50) & 0x400) != 0));
      DAT_006596c0 = *(int *)(DAT_006596c0 + 0x30)) {
    *(undefined4 *)(DAT_006596c0 + 0x20) = 0;
    *(uint *)(DAT_006596c0 + 0x50) = *(uint *)(DAT_006596c0 + 0x50) & 0xfffffbff;
  }
  DAT_006596c0 = 0;
  DAT_006596c4 = 0;
  DAT_00659740 = 0;
  return;
}


