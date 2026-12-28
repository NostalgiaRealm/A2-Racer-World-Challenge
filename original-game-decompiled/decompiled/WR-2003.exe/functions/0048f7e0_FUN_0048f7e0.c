
/* ==== FUN_0048f7e0 @ 0048f7e0 ==== 
 * signature: undefined FUN_0048f7e0(void)
 * body: 0048f7e0-0048f847
 */

void __thiscall FUN_0048f7e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_004780e0(&param_3);
  *(undefined4 *)(param_1 + 4) = param_2;
  switch(param_4) {
  case 0:
  case 3:
    break;
  case 1:
    uVar1 = FUN_0048fbf0(&stack0x00000010,&stack0x0000001c);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_004780a0();
    return;
  default:
    break;
  case 4:
    goto switchD_0048f7fd_caseD_4;
  }
  uVar1 = FUN_0048f900(&stack0x00000010);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
switchD_0048f7fd_caseD_4:
  FUN_004780a0();
  return;
}


