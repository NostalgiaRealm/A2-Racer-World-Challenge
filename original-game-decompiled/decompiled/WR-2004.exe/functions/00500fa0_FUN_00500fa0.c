
/* ==== FUN_00500fa0 @ 00500fa0 ==== 
 * signature: undefined FUN_00500fa0(void)
 * body: 00500fa0-00501075
 */

uint FUN_00500fa0(uint param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 1;
  puVar3 = &param_1;
  if (param_2 <= param_1) {
    puVar3 = &param_2;
  }
  uVar1 = *puVar3;
  puVar3 = &param_1;
  if (param_1 <= param_2) {
    puVar3 = &param_2;
  }
  uVar5 = *puVar3;
  param_1 = uVar5;
  cVar2 = FUN_00501120();
  if (cVar2 == '\0') {
switchD_00500fff_caseD_0:
    uVar6 = 1;
  }
  else {
    iVar4 = FUN_00500e50();
    if ((0 < iVar4) && (cVar2 = FUN_00501090(), uVar5 = param_1, cVar2 != '\0')) {
      iVar4 = iVar4 + -1;
    }
    switch(iVar4) {
    case 0:
      goto switchD_00500fff_caseD_0;
    case 1:
      uVar6 = (0x40 < uVar1) + 1;
      break;
    case 2:
      if (uVar1 < 0x21) {
        uVar6 = 1;
      }
      else {
        uVar6 = (-(uint)(0x40 < uVar1) & 2) + 2;
      }
      break;
    case 3:
    case 4:
      if (uVar1 < 9) {
        uVar6 = 1;
      }
      else if (uVar1 < 0x21) {
        uVar6 = 2;
      }
      else {
        uVar6 = (-(uint)(0x80 < uVar1) & 4) + 4;
      }
    }
  }
  if (uVar5 / uVar6 < 0x101) {
    return uVar6;
  }
  return uVar5 >> 8;
}


