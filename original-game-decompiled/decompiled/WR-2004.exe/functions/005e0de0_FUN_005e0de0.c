
/* ==== FUN_005e0de0 @ 005e0de0 ==== 
 * signature: undefined FUN_005e0de0(void)
 * body: 005e0de0-005e128c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e0de0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 local_10;
  undefined4 uStack_c;
  
  DAT_00659b98 = DAT_006596a4 * DAT_006590f4 + 0x16a0;
  DAT_006597e8 = DAT_00659048;
  DAT_00659048 = 0;
  _DAT_00659b90 = 0;
  DAT_00659ba0 = 0;
  DAT_00659ba8 = 0;
  DAT_00659890 = 0;
  _DAT_00659898 = 0.0;
  DAT_00659cb8 = 0;
  DAT_00659c98 = 0;
  DAT_00659cb0 = 0;
  DAT_00659cc0 = 0;
  DAT_00659cd0 = 0;
  DAT_00659ca8 = 0;
  DAT_00659ca0 = 0;
  _DAT_00659e50 = FUN_005d0e40(DAT_006597a0);
  _DAT_00659e50 = DAT_006596e8 - _DAT_00659e50;
  iVar2 = DAT_006596b0;
  if (((DAT_00658f48 != 0) || (DAT_00658eb8 != 0)) || (_DAT_00659718 < 8.988465674311579e+307)) {
    if ((double)CONCAT44(_DAT_00659b6c,_DAT_00659b68) < (double)CONCAT44(DAT_0065972c,DAT_00659728))
    {
      _DAT_00659b68 = DAT_00659728;
      _DAT_00659b6c = DAT_0065972c;
    }
    if ((DAT_00658f48 != 0) &&
       ((double)CONCAT44(DAT_0065973c,DAT_00659738) < (double)CONCAT44(_DAT_00659c1c,_DAT_00659c18))
       ) {
      _DAT_00659c18 = DAT_00659738;
      _DAT_00659c1c = DAT_0065973c;
    }
  }
  while ((iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0))) {
    *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffdfff;
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  iVar2 = DAT_006596b0;
  iVar1 = DAT_006596b0;
  piVar6 = DAT_006596d8;
  if (DAT_00658ef0 != 0) {
    while ((iVar3 = iVar2, iVar1 = DAT_006596b0, piVar6 = DAT_006596d8, iVar3 != 0 &&
           (iVar2 = *(int *)(iVar3 + 0x30), iVar2 != 0))) {
      if ((*(byte *)(iVar3 + 0x52) & 1) != DAT_006590bc) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x2000;
      }
    }
  }
  for (; (DAT_006596d8 = piVar6, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x400) == 0) || (DAT_00659740 == 0)) {
      iVar2 = FUN_005d0e40(*(undefined4 *)(iVar1 + 0x34));
      iVar3 = FUN_005d0e40(*(undefined4 *)(iVar1 + 0x3c));
      iVar4 = FUN_005d0e40(*(undefined4 *)(iVar1 + 0x38));
      DAT_00659c98 = DAT_00659c98 + 1;
      DAT_00659cc0 = DAT_00659cc0 + iVar2;
      if (DAT_00659b80 < iVar2) {
        DAT_00659b80 = iVar2;
      }
      DAT_00659cb0 = DAT_00659cb0 + iVar3;
      if (DAT_00659b58 < iVar3) {
        DAT_00659b58 = iVar3;
      }
      DAT_00659ca8 = DAT_00659ca8 + (*(uint *)(iVar1 + 0x50) & 0x1ff);
      uVar5 = *(uint *)(iVar1 + 0x50) & 0x1ff;
      if ((int)DAT_00659ca0 < (int)uVar5) {
        DAT_00659ca0 = uVar5;
      }
      if ((iVar4 != 0) && (DAT_00659cb8 = DAT_00659cb8 + iVar4, DAT_00659b70 < iVar4)) {
        DAT_00659b70 = iVar4;
      }
      _DAT_00659b90 = _DAT_00659b90 + DAT_006596a4 + 0x68 + (iVar3 + iVar2) * 4;
      if (*(int *)(iVar1 + 0x38) != 0) {
        DAT_00659ba0 = ((DAT_006590ec + 5) * iVar4 & 0x3fffffffU) * 2 + DAT_00659ba0 + 8 + iVar4 * 4
        ;
      }
      if (*(int *)(iVar1 + 0x40) != 0) {
        iVar2 = FUN_005d0e40(*(int *)(iVar1 + 0x40));
        DAT_00659b98 = DAT_00659b98 + 8 + iVar2 * 4;
      }
      if (*(int *)(iVar1 + 0x44) != 0) {
        iVar2 = FUN_005d0e40(*(int *)(iVar1 + 0x44));
        DAT_00659b98 = DAT_00659b98 + 8 + iVar2 * 4;
      }
      if ((*(uint *)(iVar1 + 0x50) & 0x2000) == 0) {
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x2000;
        if (*(int *)(iVar1 + 0x3c) != 0) {
          piVar6 = (int *)(*(int *)(iVar1 + 0x3c) + 4);
          iVar2 = *piVar6;
          while (iVar2 != 0) {
            piVar6 = piVar6 + 1;
            if ((((iVar2 != 1) && (iVar2 != 2)) && ((*(uint *)(iVar2 + 0x50) & 0x2000) == 0)) &&
               ((*(int *)(iVar1 + 0x18) != 0 && (*(int *)(iVar2 + 0x18) != 0)))) {
              fVar7 = (float10)FUN_005e5140(*(int *)(iVar1 + 0x18),*(int *)(iVar2 + 0x18));
              DAT_00659890 = DAT_00659890 + 1;
              _DAT_00659898 = (double)((float10)_DAT_00659898 + fVar7);
              if ((float10)_DAT_006598a0 < fVar7) {
                _DAT_006598a0 = (double)fVar7;
              }
              if (fVar7 < (float10)_DAT_006598a8) {
                _DAT_006598a8 = (double)fVar7;
              }
            }
            iVar2 = *piVar6;
          }
        }
        if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
          piVar6 = (int *)(*(int *)(iVar1 + 0x34) + 4);
          iVar2 = *piVar6;
          while (iVar2 != 0) {
            piVar6 = piVar6 + 1;
            DAT_00659a20 = DAT_00659a20 + 1;
            FUN_005e4320(*(undefined4 *)(iVar2 + 8),iVar1,&local_10);
            if ((double)CONCAT44(_DAT_00659e2c,_DAT_00659e28) < (double)CONCAT44(uStack_c,local_10))
            {
              _DAT_00659e28 = local_10;
              _DAT_00659e2c = uStack_c;
            }
            if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(_DAT_00659e34,_DAT_00659e30))
            {
              _DAT_00659e30 = local_10;
              _DAT_00659e34 = uStack_c;
            }
            iVar2 = *piVar6;
          }
        }
      }
    }
    piVar6 = DAT_006596d8;
  }
  if (piVar6 == (int *)0x0) {
    DAT_00659048 = DAT_006597e8;
    return;
  }
  do {
    if (*piVar6 == 0) {
      DAT_00659048 = DAT_006597e8;
      return;
    }
    if ((piVar6[5] & 0x8000000U) == 0) {
      DAT_00659ba8 = DAT_00659ba8 + 0x18;
      if (piVar6[3] != 0) {
        iVar2 = FUN_005d0e40(piVar6[3]);
        DAT_00659cd0 = DAT_00659cd0 + iVar2;
        if (DAT_00659b88 < iVar2) {
          DAT_00659b88 = iVar2;
        }
        DAT_00659ba8 = DAT_00659ba8 + 0x18 + iVar2 * 4;
      }
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
  DAT_00659048 = DAT_006597e8;
  return;
}


