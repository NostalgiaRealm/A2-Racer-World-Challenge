
/* ==== FUN_005e2c10 @ 005e2c10 ==== 
 * signature: undefined FUN_005e2c10(void)
 * body: 005e2c10-005e2e71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005e2c10(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  
  if (DAT_006596b8 == DAT_006596b4) {
    return 0;
  }
  do {
    pdVar5 = DAT_006596b8;
    piVar1 = *(int **)(DAT_006596b8 + 8);
    if (piVar1 == (int *)0x0) {
      DAT_006596b8 = *(double **)(DAT_006596b8 + 6);
    }
    else {
      iVar2 = *piVar1;
      if (piVar1[iVar2 + 1] != 0) {
        iVar2 = piVar1[iVar2 + 1] + -1;
      }
      if (iVar2 == 0) {
        FUN_005d0910();
        DAT_006596b8 = *(double **)(pdVar5 + 6);
      }
      else {
        if (DAT_00659590 != 0) {
          if (((ulonglong)DAT_006596b8[10] & 0x20000) != 0) {
            FUN_005d5540();
          }
          FUN_005d0b10();
          if (*pdVar5 < _DAT_00658ec0) {
            DAT_006596b8 = *(double **)(pdVar5 + 6);
            goto LAB_005e2d08;
          }
        }
        if (DAT_00659068 == 0) {
          if (DAT_006590c4 == 0) {
            if (DAT_00658f80 != 0) {
              FUN_005d5430();
              pdVar5 = DAT_006596b8;
            }
            *param_1 = (int)pdVar5;
            iVar2 = FUN_005d0640();
            return iVar2;
          }
          iVar2 = *(int *)((int)DAT_006596b4 + 0x2c);
          iVar3 = FUN_005d0640();
          if (iVar3 != 0) {
            *param_1 = iVar2;
            return iVar3;
          }
          if (*(int *)(iVar2 + 0x40) != 0) {
            FUN_005d0910();
          }
          FUN_005d2f30();
          FUN_005d7100(iVar2,&DAT_006596b0);
        }
        else {
          iVar2 = 0;
          pdVar5 = DAT_006596b0;
          if (DAT_00659590 != 0) {
            for (; ((pdVar5 != (double *)0x0 && (*(int *)(pdVar5 + 6) != 0)) &&
                   (pdVar5 != DAT_006596b8)); pdVar5 = *(double **)(pdVar5 + 6)) {
              if (*(int *)(pdVar5 + 8) != 0) {
                iVar3 = FUN_005d0e40();
                iVar2 = iVar2 + iVar3;
              }
            }
          }
          iVar3 = FUN_005e8cb0();
          FUN_00553892((double)(DAT_006596ec - iVar2) * (double)iVar3 * 4.656612875245797e-10);
          iVar2 = __ftol();
          for (pdVar5 = DAT_006596b8; (pdVar5 != (double *)0x0 && (*(int *)(pdVar5 + 6) != 0));
              pdVar5 = *(double **)(pdVar5 + 6)) {
            piVar1 = *(int **)(pdVar5 + 8);
            if (piVar1 != (int *)0x0) {
              iVar4 = *piVar1;
              if (piVar1[iVar4 + 1] != 0) {
                iVar4 = piVar1[iVar4 + 1] + -1;
              }
              if (iVar4 == 0) {
                FUN_005d0910();
              }
              else {
                if (iVar2 < iVar4) {
                  *param_1 = (int)pdVar5;
                  iVar2 = FUN_005d0680(*(undefined4 *)(pdVar5 + 8),iVar2);
                  return iVar2;
                }
                iVar2 = iVar2 - iVar4;
              }
            }
          }
          FUN_004238b0(s_qhull_internal_error__qh_nextfur_0064e610,DAT_006596ec,iVar2 + 1,
                       (double)iVar3 * 4.656612875245797e-10);
          FUN_005dbda0(5,0,0);
        }
      }
    }
LAB_005e2d08:
    if (DAT_006596b8 == DAT_006596b4) {
      return 0;
    }
  } while( true );
}


