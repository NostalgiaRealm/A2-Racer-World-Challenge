
/* ==== FUN_005e23b0 @ 005e23b0 ==== 
 * signature: undefined FUN_005e23b0(void)
 * body: 005e23b0-005e24cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e23b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double local_18;
  double local_10;
  
  if (DAT_006675d8 == 0) {
    if (DAT_006675dc == 0) {
      iVar4 = DAT_00667d68;
      if (DAT_00667d68 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar4 + 0x30) == 0) {
          return;
        }
        if (*(int *)(iVar4 + 0x44) != 0) {
          FUN_005dc270(iVar4 + 0x44);
        }
        iVar4 = *(int *)(iVar4 + 0x30);
      } while (iVar4 != 0);
      return;
    }
  }
  else if (DAT_006675dc != 0) {
    return;
  }
  FUN_005f41c0(0,0,&local_18);
  if (_DAT_00667dd0 < 8.988465674311579e+307) {
    local_18 = local_18 - SQRT((double)DAT_006677a4) * _DAT_00667dd0;
  }
  iVar3 = 0;
  for (iVar4 = DAT_00667d68; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
      iVar4 = *(int *)(iVar4 + 0x30)) {
    if (*(int *)(iVar4 + 0x44) != 0) {
      piVar1 = (int *)(*(int *)(iVar4 + 0x44) + 4);
      iVar2 = *piVar1;
      while (iVar2 != 0) {
        iVar3 = iVar3 + 1;
        FUN_005efe50(iVar2,iVar4,&local_10);
        iVar2 = DAT_006675d8;
        if (local_10 < local_18) {
          iVar2 = DAT_006675dc;
        }
        if (iVar2 == 0) {
          *piVar1 = 0;
        }
        iVar2 = piVar1[1];
        piVar1 = piVar1 + 1;
      }
      FUN_005dbe60(*(undefined4 *)(iVar4 + 0x44));
    }
  }
  DAT_00667fc0 = DAT_00667fc0 + iVar3;
  return;
}


