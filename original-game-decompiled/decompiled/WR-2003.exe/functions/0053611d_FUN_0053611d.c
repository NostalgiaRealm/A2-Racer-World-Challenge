
/* ==== FUN_0053611d @ 0053611d ==== 
 * signature: undefined FUN_0053611d(void)
 * body: 0053611d-005363ab
 */

void __fastcall FUN_0053611d(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x194) == 0) {
    uVar1 = FUN_0053ce30(0x97d);
    FUN_0051bd96(uVar1);
  }
  else if (*(int *)(param_1 + 0x194) == 1) {
    uVar1 = FUN_0053ce30(0x97e);
    FUN_0051bd96(uVar1);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x194);
  FUN_0053a770(uVar1);
  FUN_00539910();
  uVar1 = FUN_00539c70(uVar1);
  switch(uVar1) {
  case 2:
  case 5:
    uVar1 = 0;
    FUN_0053af40(0);
    FUN_0053af80(uVar1);
    uVar1 = 1;
    FUN_0053cdd0(1);
    FUN_0053af80(uVar1);
    break;
  case 3:
  case 6:
    uVar1 = 0;
    FUN_0053af40(0);
    FUN_0053af80(uVar1);
    uVar1 = 2;
    FUN_0053cdd0(2);
    FUN_0053af80(uVar1);
    break;
  default:
    uVar1 = 0;
    FUN_0053af40(0);
    FUN_0053af80(uVar1);
    uVar1 = 0;
    FUN_0053cdd0(0);
    FUN_0053af80(uVar1);
    break;
  case 7:
    uVar1 = 1;
    FUN_0053af40(1);
    FUN_0053af80(uVar1);
    uVar1 = 0;
    FUN_0053cdd0(0);
    FUN_0053af80(uVar1);
    break;
  case 8:
    uVar1 = 1;
    FUN_0053af40(1);
    FUN_0053af80(uVar1);
    uVar1 = 1;
    FUN_0053cdd0(1);
    FUN_0053af80(uVar1);
    break;
  case 9:
    uVar1 = 1;
    FUN_0053af40(1);
    FUN_0053af80(uVar1);
    uVar1 = 2;
    FUN_0053cdd0(2);
    FUN_0053af80(uVar1);
    break;
  case 10:
    uVar1 = 2;
    FUN_0053af40(2);
    FUN_0053af80(uVar1);
    uVar1 = 0;
    FUN_0053cdd0(0);
    FUN_0053af80(uVar1);
    break;
  case 0xb:
    uVar1 = 2;
    FUN_0053af40(2);
    FUN_0053af80(uVar1);
    uVar1 = 1;
    FUN_0053cdd0(1);
    FUN_0053af80(uVar1);
    break;
  case 0xc:
    uVar1 = 2;
    FUN_0053af40(2);
    FUN_0053af80(uVar1);
    uVar1 = 2;
    FUN_0053cdd0(2);
    FUN_0053af80(uVar1);
    break;
  case 0x13:
    uVar1 = 3;
    FUN_0053af40(3);
    FUN_0053af80(uVar1);
    uVar1 = 0;
    FUN_0053cdd0(0);
    FUN_0053af80(uVar1);
    break;
  case 0x14:
    uVar1 = 3;
    FUN_0053af40(3);
    FUN_0053af80(uVar1);
    uVar1 = 1;
    FUN_0053cdd0(1);
    FUN_0053af80(uVar1);
    break;
  case 0x15:
    uVar1 = 3;
    FUN_0053af40(3);
    FUN_0053af80(uVar1);
    uVar1 = 2;
    FUN_0053cdd0(2);
    FUN_0053af80(uVar1);
  }
  FUN_0053a770();
  FUN_00539910();
  fVar2 = (float10)FUN_0053ce10();
  uVar1 = FUN_0053ce50((float)fVar2);
  FUN_0053cdf0(uVar1);
  FUN_0053af80(uVar1);
  return;
}


