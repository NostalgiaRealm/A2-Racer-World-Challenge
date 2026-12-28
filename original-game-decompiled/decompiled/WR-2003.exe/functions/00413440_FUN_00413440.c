
/* ==== FUN_00413440 @ 00413440 ==== 
 * signature: undefined FUN_00413440(void)
 * body: 00413440-00413496
 */

void __fastcall FUN_00413440(int param_1)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
  case 3:
  case 6:
    iVar1 = FUN_0047bbc0(0x10);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00504e40(0);
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_00504a70(iVar1);
    break;
  case 4:
    FUN_00504a70(0);
    return;
  }
  return;
}


