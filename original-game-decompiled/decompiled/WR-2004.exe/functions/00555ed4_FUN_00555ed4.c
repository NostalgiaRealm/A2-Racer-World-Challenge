
/* ==== FUN_00555ed4 @ 00555ed4 ==== 
 * signature: undefined FUN_00555ed4(void)
 * body: 00555ed4-00556000
 */

undefined4 FUN_00555ed4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00658080;
    pcVar6 = DAT_00658080;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    iVar4 = FUN_00556001(param_1);
    pcVar6 = *(code **)(iVar4 + 8);
    puVar3 = (undefined4 *)(iVar4 + 8);
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0065808c;
    pcVar6 = DAT_0065808c;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_00658084;
    pcVar6 = DAT_00658084;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00658088;
    pcVar6 = DAT_00658088;
  }
  iVar1 = DAT_006580a0;
  iVar4 = DAT_00640b4c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_006580a0 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00640b4c = 0x8c;
      param_1 = iVar4;
      goto LAB_00555f98;
    }
LAB_00555fc4:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_00555fe7;
    }
  }
  else {
LAB_00555f98:
    if (iVar2 != 8) goto LAB_00555fc4;
    if (DAT_00640b40 < DAT_00640b44 + DAT_00640b40) {
      iVar4 = (DAT_00640b44 + DAT_00640b40) - DAT_00640b40;
      puVar3 = (undefined4 *)(DAT_00640b40 * 0xc + 0x640ad0);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00640b4c);
LAB_00555fe7:
  if (iVar2 == 8) {
    DAT_00640b4c = param_1;
  }
  DAT_006580a0 = iVar5;
  return 0;
}


