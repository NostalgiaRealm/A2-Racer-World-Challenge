
/* ==== FUN_00531493 @ 00531493 ==== 
 * signature: undefined FUN_00531493(void)
 * body: 00531493-00531729
 */

void __fastcall FUN_00531493(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x194) == 0) {
    uVar1 = FUN_00537b70(0x97d);
    FUN_00517103(uVar1);
  }
  else if (*(int *)(param_1 + 0x194) == 1) {
    uVar1 = FUN_00537b70(0x97e);
    FUN_00517103(uVar1);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x194);
  FUN_00534be0(uVar1);
  FUN_00534ba0();
  uVar1 = FUN_00534ea0(uVar1);
  switch(uVar1) {
  case 2:
  case 5:
    uVar1 = 0;
    FUN_00537af0(0);
    FUN_00535ff0(uVar1);
    uVar1 = 1;
    FUN_00537b10(1);
    FUN_00535ff0(uVar1);
    break;
  case 3:
  case 6:
    uVar1 = 0;
    FUN_00537af0(0);
    FUN_00535ff0(uVar1);
    uVar1 = 2;
    FUN_00537b10(2);
    FUN_00535ff0(uVar1);
    break;
  default:
    uVar1 = 0;
    FUN_00537af0(0);
    FUN_00535ff0(uVar1);
    uVar1 = 0;
    FUN_00537b10(0);
    FUN_00535ff0(uVar1);
    break;
  case 7:
    uVar1 = 1;
    FUN_00537af0(1);
    FUN_00535ff0(uVar1);
    uVar1 = 0;
    FUN_00537b10(0);
    FUN_00535ff0(uVar1);
    break;
  case 8:
    uVar1 = 1;
    FUN_00537af0(1);
    FUN_00535ff0(uVar1);
    uVar1 = 1;
    FUN_00537b10(1);
    FUN_00535ff0(uVar1);
    break;
  case 9:
    uVar1 = 1;
    FUN_00537af0(1);
    FUN_00535ff0(uVar1);
    uVar1 = 2;
    FUN_00537b10(2);
    FUN_00535ff0(uVar1);
    break;
  case 10:
    uVar1 = 2;
    FUN_00537af0(2);
    FUN_00535ff0(uVar1);
    uVar1 = 0;
    FUN_00537b10(0);
    FUN_00535ff0(uVar1);
    break;
  case 0xb:
    uVar1 = 2;
    FUN_00537af0(2);
    FUN_00535ff0(uVar1);
    uVar1 = 1;
    FUN_00537b10(1);
    FUN_00535ff0(uVar1);
    break;
  case 0xc:
    uVar1 = 2;
    FUN_00537af0(2);
    FUN_00535ff0(uVar1);
    uVar1 = 2;
    FUN_00537b10(2);
    FUN_00535ff0(uVar1);
    break;
  case 0x13:
    uVar1 = 3;
    FUN_00537af0(3);
    FUN_00535ff0(uVar1);
    uVar1 = 0;
    FUN_00537b10(0);
    FUN_00535ff0(uVar1);
    break;
  case 0x14:
    uVar1 = 3;
    FUN_00537af0(3);
    FUN_00535ff0(uVar1);
    uVar1 = 1;
    FUN_00537b10(1);
    FUN_00535ff0(uVar1);
    break;
  case 0x15:
    uVar1 = 3;
    FUN_00537af0(3);
    FUN_00535ff0(uVar1);
    uVar1 = 2;
    FUN_00537b10(2);
    FUN_00535ff0(uVar1);
  }
  FUN_00534be0();
  FUN_00534ba0();
  fVar2 = (float10)FUN_00537b50();
  uVar1 = FUN_00536d10((float)fVar2);
  FUN_00537b30(uVar1);
  FUN_00535ff0(uVar1);
  return;
}


