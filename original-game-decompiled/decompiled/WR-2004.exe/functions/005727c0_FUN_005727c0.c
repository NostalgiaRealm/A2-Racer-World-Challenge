
/* ==== FUN_005727c0 @ 005727c0 ==== 
 * signature: undefined FUN_005727c0(void)
 * body: 005727c0-00572a14
 */

undefined4 FUN_005727c0(int *param_1,int *param_2)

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
  FUN_00572a20(0);
  iVar4 = param_2[2];
  FUN_00572a40(1);
  FUN_00572a20(1);
  iVar5 = param_2[3];
  FUN_00572a40(2);
  FUN_00572a20(2);
  iVar6 = param_2[4];
  FUN_00572a40(3);
  FUN_00572a20(3);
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
  if (((iVar7 == DAT_00658448) && (param_1[7] == DAT_0065844c)) ||
     ((iVar7 == DAT_006584ec && (param_1[7] == DAT_006584f0)))) {
    if ((iVar3 != 0) && (iVar3 != 1)) {
      if ((iVar8 == DAT_00658448) && (param_2[7] == DAT_0065844c)) {
        return 1;
      }
      if (iVar8 != DAT_006584ec) {
        return 0;
      }
      bVar9 = param_2[7] == DAT_006584f0;
      goto LAB_005729c2;
    }
  }
  else {
    if ((((iVar7 == DAT_00658428) && (param_1[7] == DAT_0065842c)) ||
        ((iVar7 == DAT_0065880c && (param_1[7] == DAT_00658810)))) ||
       ((3 < *param_1 && (*param_1 < 7)))) {
      if ((iVar3 == 0) || (iVar3 == 1)) goto LAB_005729b5;
    }
    else if (((iVar7 != DAT_006583d4) || (param_1[7] != DAT_006583d8)) &&
            ((iVar7 != DAT_00658960 || (param_1[7] != DAT_00658964)))) {
      if (((iVar7 != DAT_006584a4) || (param_1[7] != DAT_006584a8)) &&
         ((iVar7 != DAT_00658aa8 || (param_1[7] != DAT_00658aac)))) {
        return 0;
      }
      if (cVar1 != '\x10') {
        return 0;
      }
      if (iVar6 == 0x8000) {
        if (iVar4 != 0x3e0) {
          return 0;
        }
        if (iVar2 == 0x1f) {
          bVar9 = iVar5 == 0x7c00;
        }
        else {
          if (iVar2 != 0x7c00) {
            return 0;
          }
          bVar9 = iVar5 == 0x1f;
        }
        if (bVar9) {
          return 1;
        }
        return 0;
      }
      return 0;
    }
    if ((iVar3 != 8) && (iVar3 != 9)) {
      return 0;
    }
  }
LAB_005729b5:
  if (cVar1 == '\x10') {
    return 1;
  }
  if (cVar1 == '\x18') {
    return 1;
  }
  bVar9 = cVar1 == ' ';
LAB_005729c2:
  if (bVar9) {
    return 1;
  }
  return 0;
}


