
/* ==== FUN_00470e10 @ 00470e10 ==== 
 * signature: undefined FUN_00470e10(void)
 * body: 00470e10-00470f37
 */

void __thiscall FUN_00470e10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  switch(*(undefined4 *)(param_1 + 0x10)) {
  default:
    FUN_004a7760(2,0);
    return;
  case 2:
    FUN_00470600(param_2);
    FUN_004a7760(3,0);
    return;
  case 3:
    local_c = 10;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  do {
    FUN_00470b20(param_2);
    uVar1 = FUN_004774b0(local_4,s_Processing_element__d_0063f8c4,
                         (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x40)) + 1);
    FUN_0050fda0(param_1 + 0x30);
    if ((local_8 != 0) &&
       (iVar2 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar2, iVar2 == 0)) {
      FUN_004f4230();
    }
    if (local_8 != 0) {
      FUN_0050fda0(param_1 + 0x30);
      FUN_00489a70(uVar1);
      if (local_10 != (undefined4 *)0x0) {
        iVar2 = local_10[1];
        local_10[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (local_10[1] = -1, local_10 != (undefined4 *)0x0)) {
          (**(code **)*local_10)(1);
        }
      }
    }
    FUN_004780a0();
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}


