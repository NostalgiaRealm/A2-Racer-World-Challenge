
/* ==== FUN_00556b48 @ 00556b48 ==== 
 * signature: undefined FUN_00556b48(void)
 * body: 00556b48-00556c88
 */

LONG FUN_00556b48(undefined4 param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)FUN_00556c89(param_1);
  uVar3 = DAT_006580a0;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_006580a0 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_00640b40 < DAT_00640b44 + DAT_00640b40) {
          iVar6 = (DAT_00640b44 + DAT_00640b40) - DAT_00640b40;
          puVar7 = (undefined4 *)(DAT_00640b40 * 0xc + 0x640ad0);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_00640b4c;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_00640b4c = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_00640b4c = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_00640b4c = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_00640b4c = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_00640b4c = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_00640b4c = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_00640b4c = 0x8a;
        }
        (*pcVar1)(8,DAT_00640b4c);
        DAT_00640b4c = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_006580a0 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


