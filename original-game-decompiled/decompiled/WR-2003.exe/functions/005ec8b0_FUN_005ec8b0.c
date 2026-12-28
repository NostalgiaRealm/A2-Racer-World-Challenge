
/* ==== FUN_005ec8b0 @ 005ec8b0 ==== 
 * signature: undefined FUN_005ec8b0(void)
 * body: 005ec8b0-005ecd57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ec8b0(void)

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
  
  DAT_00668250 = DAT_00667d5c * DAT_006677ac + 0x16a0;
  DAT_00667ea0 = DAT_00667700;
  DAT_00667700 = 0;
  _DAT_00668248 = 0;
  DAT_00668258 = 0;
  DAT_00668260 = 0;
  DAT_00667f48 = 0;
  _DAT_00667f50 = 0.0;
  DAT_00668370 = 0;
  DAT_00668350 = 0;
  DAT_00668368 = 0;
  DAT_00668378 = 0;
  DAT_00668388 = 0;
  DAT_00668360 = 0;
  DAT_00668358 = 0;
  _DAT_00668508 = FUN_005dc790(DAT_00667e58);
  _DAT_00668508 = DAT_00667da0 - _DAT_00668508;
  iVar2 = DAT_00667d68;
  if (((DAT_00667600 != 0) || (DAT_00667570 != 0)) || (_DAT_00667dd0 < 8.988465674311579e+307)) {
    if ((double)CONCAT44(_DAT_00668224,_DAT_00668220) < (double)CONCAT44(DAT_00667de4,DAT_00667de0))
    {
      _DAT_00668220 = DAT_00667de0;
      _DAT_00668224 = DAT_00667de4;
    }
    if ((DAT_00667600 != 0) &&
       ((double)CONCAT44(DAT_00667df4,DAT_00667df0) < (double)CONCAT44(_DAT_006682d4,_DAT_006682d0))
       ) {
      _DAT_006682d0 = DAT_00667df0;
      _DAT_006682d4 = DAT_00667df4;
    }
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffdfff;
  }
  iVar2 = DAT_00667d68;
  iVar1 = DAT_00667d68;
  piVar6 = DAT_00667d90;
  if (DAT_006675a8 != 0) {
    for (; (iVar1 = DAT_00667d68, piVar6 = DAT_00667d90, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)
           ); iVar2 = *(int *)(iVar2 + 0x30)) {
      if ((*(uint *)(iVar2 + 0x50) >> 0x10 & 1) != DAT_00667774) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
      }
    }
  }
  for (; (DAT_00667d90 = piVar6, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x400) == 0) || (DAT_00667df8 == 0)) {
      iVar2 = FUN_005dc790(*(undefined4 *)(iVar1 + 0x34));
      iVar3 = FUN_005dc790(*(undefined4 *)(iVar1 + 0x3c));
      iVar4 = FUN_005dc790(*(undefined4 *)(iVar1 + 0x38));
      DAT_00668350 = DAT_00668350 + 1;
      DAT_00668378 = DAT_00668378 + iVar2;
      if (DAT_00668238 < iVar2) {
        DAT_00668238 = iVar2;
      }
      DAT_00668368 = DAT_00668368 + iVar3;
      if (DAT_00668210 < iVar3) {
        DAT_00668210 = iVar3;
      }
      DAT_00668360 = DAT_00668360 + (*(uint *)(iVar1 + 0x50) & 0x1ff);
      uVar5 = *(uint *)(iVar1 + 0x50) & 0x1ff;
      if ((int)DAT_00668358 < (int)uVar5) {
        DAT_00668358 = uVar5;
      }
      if ((iVar4 != 0) && (DAT_00668370 = DAT_00668370 + iVar4, DAT_00668228 < iVar4)) {
        DAT_00668228 = iVar4;
      }
      _DAT_00668248 = _DAT_00668248 + DAT_00667d5c + 0x68 + (iVar3 + iVar2) * 4;
      if (*(int *)(iVar1 + 0x38) != 0) {
        DAT_00668258 = ((DAT_006677a4 + 5) * iVar4 & 0x3fffffffU) * 2 + DAT_00668258 + 8 + iVar4 * 4
        ;
      }
      if (*(int *)(iVar1 + 0x40) != 0) {
        iVar2 = FUN_005dc790(*(int *)(iVar1 + 0x40));
        DAT_00668250 = DAT_00668250 + 8 + iVar2 * 4;
      }
      if (*(int *)(iVar1 + 0x44) != 0) {
        iVar2 = FUN_005dc790(*(int *)(iVar1 + 0x44));
        DAT_00668250 = DAT_00668250 + 8 + iVar2 * 4;
      }
      if ((*(uint *)(iVar1 + 0x50) & 0x2000) == 0) {
        iVar2 = *(int *)(iVar1 + 0x3c);
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x2000;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 4);
          piVar6 = (int *)(iVar2 + 8);
          while (iVar3 != 0) {
            if ((((iVar3 != 1) && (iVar3 != 2)) && ((*(uint *)(iVar3 + 0x50) & 0x2000) == 0)) &&
               ((*(int *)(iVar1 + 0x18) != 0 && (*(int *)(iVar3 + 0x18) != 0)))) {
              fVar7 = (float10)FUN_005f0d10(*(int *)(iVar1 + 0x18),*(int *)(iVar3 + 0x18));
              DAT_00667f48 = DAT_00667f48 + 1;
              _DAT_00667f50 = (double)((float10)_DAT_00667f50 + fVar7);
              if ((float10)_DAT_00667f58 < fVar7) {
                _DAT_00667f58 = (double)fVar7;
              }
              if (fVar7 < (float10)_DAT_00667f60) {
                _DAT_00667f60 = (double)fVar7;
              }
            }
            iVar3 = *piVar6;
            piVar6 = piVar6 + 1;
          }
        }
        if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
          piVar6 = (int *)(*(int *)(iVar1 + 0x34) + 4);
          iVar2 = *piVar6;
          while (iVar2 != 0) {
            piVar6 = piVar6 + 1;
            DAT_006680d8 = DAT_006680d8 + 1;
            FUN_005efe50(*(undefined4 *)(iVar2 + 8),iVar1,&local_10);
            if ((double)CONCAT44(_DAT_006684e4,_DAT_006684e0) < (double)CONCAT44(uStack_c,local_10))
            {
              _DAT_006684e0 = local_10;
              _DAT_006684e4 = uStack_c;
            }
            if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(_DAT_006684ec,_DAT_006684e8))
            {
              _DAT_006684e8 = local_10;
              _DAT_006684ec = uStack_c;
            }
            iVar2 = *piVar6;
          }
        }
      }
    }
    piVar6 = DAT_00667d90;
  }
  if (piVar6 == (int *)0x0) {
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  do {
    if (*piVar6 == 0) {
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if ((piVar6[5] & 0x8000000U) == 0) {
      DAT_00668260 = DAT_00668260 + 0x18;
      if (piVar6[3] != 0) {
        iVar2 = FUN_005dc790(piVar6[3]);
        DAT_00668388 = DAT_00668388 + iVar2;
        if (DAT_00668240 < iVar2) {
          DAT_00668240 = iVar2;
        }
        DAT_00668260 = DAT_00668260 + 0x18 + iVar2 * 4;
      }
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
  DAT_00667700 = DAT_00667ea0;
  return;
}


