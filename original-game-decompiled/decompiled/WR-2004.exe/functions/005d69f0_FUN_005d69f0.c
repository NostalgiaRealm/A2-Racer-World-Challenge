
/* ==== FUN_005d69f0 @ 005d69f0 ==== 
 * signature: undefined FUN_005d69f0(void)
 * body: 005d69f0-005d6b09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d69f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double local_18;
  double local_10;
  
  if (DAT_00658f20 == 0) {
    if (DAT_00658f24 == 0) {
      iVar4 = DAT_006596b0;
      if (DAT_006596b0 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar4 + 0x30) == 0) {
          return;
        }
        if (*(int *)(iVar4 + 0x44) != 0) {
          FUN_005d0910(iVar4 + 0x44);
        }
        iVar4 = *(int *)(iVar4 + 0x30);
      } while (iVar4 != 0);
      return;
    }
  }
  else if (DAT_00658f24 != 0) {
    return;
  }
  FUN_005e8520(0,0,&local_18);
  if (_DAT_00659718 < 8.988465674311579e+307) {
    local_18 = local_18 - SQRT((double)DAT_006590ec) * _DAT_00659718;
  }
  iVar3 = 0;
  for (iVar4 = DAT_006596b0; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
      iVar4 = *(int *)(iVar4 + 0x30)) {
    if (*(int *)(iVar4 + 0x44) != 0) {
      piVar1 = (int *)(*(int *)(iVar4 + 0x44) + 4);
      iVar2 = *piVar1;
      while (iVar2 != 0) {
        iVar3 = iVar3 + 1;
        FUN_005e4320(iVar2,iVar4,&local_10);
        iVar2 = DAT_00658f24;
        if (local_18 <= local_10) {
          iVar2 = DAT_00658f20;
        }
        if (iVar2 == 0) {
          *piVar1 = 0;
        }
        iVar2 = piVar1[1];
        piVar1 = piVar1 + 1;
      }
      FUN_005d0510(*(undefined4 *)(iVar4 + 0x44));
    }
  }
  DAT_00659908 = DAT_00659908 + iVar3;
  return;
}


