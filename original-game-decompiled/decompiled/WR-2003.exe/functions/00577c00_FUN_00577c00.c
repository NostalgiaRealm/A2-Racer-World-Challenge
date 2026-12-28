
/* ==== FUN_00577c00 @ 00577c00 ==== 
 * signature: undefined FUN_00577c00(void)
 * body: 00577c00-00577e7f
 */

undefined4 FUN_00577c00(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar2 = param_2[1];
  iVar3 = *param_2;
  cVar1 = (char)param_2[5];
  FUN_00577e80(0);
  iVar4 = param_2[2];
  FUN_00577ea0(1);
  FUN_00577e80(1);
  iVar5 = param_2[3];
  FUN_00577ea0(2);
  FUN_00577e80(2);
  iVar6 = param_2[4];
  FUN_00577ea0(3);
  FUN_00577e80(3);
  iVar7 = param_1[6];
  iVar8 = param_2[6];
  if ((iVar7 == iVar8) && (param_1[7] == param_2[7])) {
    return 1;
  }
  if ((3 < *param_2) && (*param_2 < 7)) {
    return 0;
  }
  if (cVar1 == '\x18') {
    if (iVar4 != 0xff00) {
      return 0;
    }
    if ((iVar2 != 0xff) && (iVar2 != 0xff0000)) {
      return 0;
    }
  }
  if (((iVar7 == DAT_00666a70) && (param_1[7] == DAT_00666a74)) ||
     ((iVar7 == DAT_00666b28 && (param_1[7] == DAT_00666b2c)))) {
    if ((iVar3 != 0) && (iVar3 != 1)) {
      if ((iVar8 == DAT_00666a70) && (param_2[7] == DAT_00666a74)) {
        return 1;
      }
      if (iVar8 != DAT_00666b28) {
        return 0;
      }
      bVar9 = param_2[7] == DAT_00666b2c;
      goto LAB_00577e19;
    }
  }
  else if ((((iVar7 == DAT_00666a50) && (param_1[7] == DAT_00666a54)) ||
           ((iVar7 == DAT_00666e70 && (param_1[7] == DAT_00666e74)))) ||
          ((3 < *param_1 && (*param_1 < 7)))) {
    if ((iVar3 != 0) && (((iVar3 != 1 && (iVar3 != 8)) && (iVar3 != 9)))) {
      return 0;
    }
  }
  else {
    if (((iVar7 != DAT_006669f8) || (param_1[7] != DAT_006669fc)) &&
       ((iVar7 != DAT_00666fe0 || (param_1[7] != DAT_00666fe4)))) {
      if (((iVar7 == DAT_00666ad8) && (param_1[7] == DAT_00666adc)) ||
         ((iVar7 == DAT_00667148 && (param_1[7] == DAT_0066714c)))) {
        if (cVar1 != '\x10') {
          return 0;
        }
        if ((iVar6 == 0x8000) && (iVar4 == 0x3e0)) {
          if (iVar2 == 0x1f) {
            if (iVar5 == 0x7c00) {
              return 1;
            }
            return 0;
          }
          if ((iVar2 == 0x7c00) && (iVar5 == 0x1f)) {
            return 1;
          }
          return 0;
        }
      }
      return 0;
    }
    if ((iVar3 != 8) && (iVar3 != 9)) {
      return 0;
    }
  }
  if (cVar1 == '\x10') {
    return 1;
  }
  if (cVar1 == '\x18') {
    return 1;
  }
  bVar9 = cVar1 == ' ';
LAB_00577e19:
  if (bVar9) {
    return 1;
  }
  return 0;
}


