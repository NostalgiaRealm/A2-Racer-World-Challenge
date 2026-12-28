
/* ==== FUN_00505ac0 @ 00505ac0 ==== 
 * signature: undefined FUN_00505ac0(void)
 * body: 00505ac0-00505b7f
 */

uint FUN_00505ac0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 1;
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  uVar1 = *puVar4;
  puVar4 = &param_1;
  if (param_1 <= param_2) {
    puVar4 = &param_2;
  }
  uVar2 = *puVar4;
  cVar3 = FUN_00505c30();
  if (cVar3 == '\0') goto switchD_00505b17_caseD_0;
  iVar5 = FUN_00505950();
  if ((0 < iVar5) && (cVar3 = FUN_00505ba0(), cVar3 != '\0')) {
    iVar5 = iVar5 + -1;
  }
  switch(iVar5) {
  case 0:
    break;
  case 1:
    uVar6 = (0x40 < uVar1) + 1;
    goto switchD_00505b17_default;
  case 2:
    if (0x20 < uVar1) {
      uVar6 = (-(uint)(0x40 < uVar1) & 2) + 2;
      goto switchD_00505b17_default;
    }
    break;
  case 3:
  case 4:
    if (8 < uVar1) {
      if (uVar1 < 0x21) {
        uVar6 = 2;
      }
      else {
        uVar6 = (-(uint)(0x80 < uVar1) & 4) + 4;
      }
      goto switchD_00505b17_default;
    }
    break;
  default:
    goto switchD_00505b17_default;
  }
switchD_00505b17_caseD_0:
  uVar6 = 1;
switchD_00505b17_default:
  if (uVar2 / uVar6 < 0x101) {
    return uVar6;
  }
  return uVar2 >> 8;
}


