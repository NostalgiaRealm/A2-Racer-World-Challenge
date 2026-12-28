
/* ==== FUN_0046ef80 @ 0046ef80 ==== 
 * signature: undefined FUN_0046ef80(void)
 * body: 0046ef80-0046f094
 */

void __thiscall FUN_0046ef80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    uVar2 = 2;
    break;
  case 2:
    FUN_0046e690(param_2);
    uVar2 = 3;
    break;
  case 3:
    local_c = 10;
    do {
      FUN_0046ec40(param_2);
      uVar2 = FUN_00475330(local_4,s_Processing_element__d_0063161c,
                           (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x40)) + 1);
      FUN_004bf620(param_1 + 0x30);
      if ((local_8 != 0) &&
         (iVar1 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar1, iVar1 == 0)) {
        FUN_00401e00();
      }
      if (local_8 != 0) {
        FUN_004bf620(param_1 + 0x30);
        FUN_00487a30(uVar2);
        if (local_10 != (undefined4 *)0x0) {
          iVar1 = local_10[1];
          local_10[1] = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            local_10[1] = -1;
            (**(code **)*local_10)(1);
          }
        }
      }
      FUN_00475e70();
      local_c = local_c + -1;
    } while (local_c != 0);
    return;
  case 4:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  FUN_004a52a0(uVar2,0);
  return;
}


