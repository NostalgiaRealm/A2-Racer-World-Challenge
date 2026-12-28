
/* ==== FUN_005ee710 @ 005ee710 ==== 
 * signature: undefined FUN_005ee710(void)
 * body: 005ee710-005ee968
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005ee710(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  
  if (DAT_00667d70 == DAT_00667d6c) {
    return 0;
  }
  do {
    pdVar5 = DAT_00667d70;
    piVar1 = *(int **)(DAT_00667d70 + 8);
    if (piVar1 == (int *)0x0) {
      DAT_00667d70 = *(double **)(DAT_00667d70 + 6);
    }
    else {
      iVar2 = *piVar1;
      if (piVar1[iVar2 + 1] != 0) {
        iVar2 = piVar1[iVar2 + 1] + -1;
      }
      if (iVar2 == 0) {
        FUN_005dc270();
        DAT_00667d70 = *(double **)(pdVar5 + 6);
      }
      else {
        if (DAT_00667c48 != 0) {
          if (((ulonglong)DAT_00667d70[10] & 0x20000) != 0) {
            FUN_005e0ee0();
          }
          FUN_005dc470();
          if (*pdVar5 < _DAT_00667578) {
            DAT_00667d70 = *(double **)(pdVar5 + 6);
            goto LAB_005ee806;
          }
        }
        if (DAT_00667720 == 0) {
          if (DAT_0066777c == 0) {
            if (DAT_00667638 != 0) {
              FUN_005e0de0();
              pdVar5 = DAT_00667d70;
            }
            *param_1 = (int)pdVar5;
            iVar2 = FUN_005dbf90();
            return iVar2;
          }
          iVar2 = *(int *)((int)DAT_00667d6c + 0x2c);
          iVar3 = FUN_005dbf90();
          if (iVar3 != 0) {
            *param_1 = iVar2;
            return iVar3;
          }
          if (*(int *)(iVar2 + 0x40) != 0) {
            FUN_005dc270();
          }
          FUN_005de8c0();
          FUN_005e2ac0(iVar2,&DAT_00667d68);
        }
        else {
          iVar2 = 0;
          pdVar5 = DAT_00667d68;
          if (DAT_00667c48 != 0) {
            for (; ((pdVar5 != (double *)0x0 && (*(int *)(pdVar5 + 6) != 0)) &&
                   (pdVar5 != DAT_00667d70)); pdVar5 = *(double **)(pdVar5 + 6)) {
              if (*(int *)(pdVar5 + 8) != 0) {
                iVar3 = FUN_005dc790();
                iVar2 = iVar2 + iVar3;
              }
            }
          }
          iVar3 = FUN_005f4970();
          FUN_005593e2((double)(DAT_00667da4 - iVar2) * (double)iVar3 * 4.656612875245797e-10);
          iVar2 = __ftol();
          for (pdVar5 = DAT_00667d70; (pdVar5 != (double *)0x0 && (*(int *)(pdVar5 + 6) != 0));
              pdVar5 = *(double **)(pdVar5 + 6)) {
            piVar1 = *(int **)(pdVar5 + 8);
            if (piVar1 != (int *)0x0) {
              iVar4 = *piVar1;
              if (piVar1[iVar4 + 1] != 0) {
                iVar4 = piVar1[iVar4 + 1] + -1;
              }
              if (iVar4 == 0) {
                FUN_005dc270();
              }
              else {
                if (iVar2 < iVar4) {
                  *param_1 = (int)pdVar5;
                  iVar2 = FUN_005dbfd0(*(undefined4 *)(pdVar5 + 8),iVar2);
                  return iVar2;
                }
                iVar2 = iVar2 - iVar4;
              }
            }
          }
          FUN_00424060(s_qhull_internal_error__qh_nextfur_0065cbe0,DAT_00667da4,iVar2 + 1,
                       (double)iVar3 * 4.656612875245797e-10);
          FUN_005e77f0(5,0,0);
        }
      }
    }
LAB_005ee806:
    if (DAT_00667d70 == DAT_00667d6c) {
      return 0;
    }
  } while( true );
}


