
/* ==== FUN_005a1324 @ 005a1324 ==== 
 * signature: undefined FUN_005a1324(void)
 * body: 005a1324-005a132f
 */

/* WARNING: Instruction at (ram,0x005a0a27) overlaps instruction at (ram,0x005a0a26)
    */

undefined4 * __fastcall
FUN_005a1324(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int *piVar1;
  char cVar2;
  byte in_AL;
  int *piVar3;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  int *piVar4;
  
  if (in_ZF) {
    return (undefined4 *)0x0;
  }
  *(char *)(unaff_EBP + 6) = *(char *)(unaff_EBP + 6) << (in_AL & 0x1f);
  do {
    piVar1 = unaff_ESI;
    piVar3 = unaff_ESI;
    if (unaff_EDI == 0) goto LAB_005a0a7c;
joined_r0x005a0a37:
    do {
      piVar4 = piVar1;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != unaff_EDI) {
          piVar1 = (int *)piVar4[1];
          piVar3 = piVar4;
          goto joined_r0x005a0a37;
        }
        if (piVar4 != (int *)0x0) {
          if (piVar4 == unaff_ESI) {
            if (param_2 == (int *)0x0) {
              *unaff_ESI = 0;
              goto LAB_005a0a7c;
            }
            unaff_ESI[1] = param_2[1];
            *unaff_ESI = *param_2;
            piVar4 = param_2;
          }
          else {
            piVar3[1] = piVar4[1];
          }
          FUN_0047bb80(piVar4,8);
        }
      }
LAB_005a0a7c:
      do {
        piVar3 = (int *)(unaff_EDI + 0xfc);
        if (piVar3 == (int *)0x0) {
LAB_005a0ac9:
          FUN_0057b480(unaff_EDI);
        }
        else {
          do {
            if ((undefined4 *)*piVar3 == unaff_EBX) {
              if (piVar3 != (int *)0x0) {
                FUN_005bb670(unaff_EBX);
                cVar2 = FUN_005badd0(unaff_EDI);
                if (cVar2 != '\0') {
                  FUN_005bb670(unaff_EDI);
                  FUN_00585820(unaff_EBX);
                }
              }
              goto LAB_005a0ac9;
            }
            piVar3 = (int *)piVar3[1];
          } while (piVar3 != (int *)0x0);
          FUN_0057b480(unaff_EDI);
        }
        if ((unaff_ESI[1] == 0) && (*unaff_ESI == 0)) {
          *unaff_EBX = &PTR_FUN_0061e45c;
          FUN_00474b20();
          if ((int *)unaff_EBX[0x28] != (int *)0x0) {
            (**(code **)(*(int *)unaff_EBX[0x28] + 8))(1);
          }
          if ((int *)unaff_EBX[0x2c] != (int *)0x0) {
            (**(code **)(*(int *)unaff_EBX[0x2c] + 8))(1);
          }
          if (unaff_EBX[0x2f] != 0) {
            FUN_004019a0();
          }
          FUN_0058f4b0();
          if ((param_5 & 1) != 0) {
            FUN_00423dd0();
          }
          return unaff_EBX;
        }
        unaff_EDI = *unaff_ESI;
      } while (unaff_EDI == 0);
      param_2 = (int *)unaff_ESI[1];
      piVar1 = unaff_ESI;
      piVar3 = unaff_ESI;
    } while (param_2 != (int *)0x0);
  } while( true );
}


