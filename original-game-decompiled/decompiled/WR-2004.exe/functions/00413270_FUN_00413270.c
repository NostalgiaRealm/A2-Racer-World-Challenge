
/* ==== FUN_00413270 @ 00413270 ==== 
 * signature: undefined FUN_00413270(void)
 * body: 00413270-004132c6
 */

void __fastcall FUN_00413270(int param_1)

{
  int iVar1;
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
  case 3:
  case 6:
    iVar1 = FUN_00479a60(0x10);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00500330(0);
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_004fff90(iVar1);
    break;
  case 4:
    FUN_004fff90(0);
    return;
  }
  return;
}


