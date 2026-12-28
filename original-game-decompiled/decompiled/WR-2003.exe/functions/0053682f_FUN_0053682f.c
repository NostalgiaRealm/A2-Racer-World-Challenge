
/* ==== FUN_0053682f @ 0053682f ==== 
 * signature: undefined FUN_0053682f(void)
 * body: 0053682f-005368c3
 */

int __fastcall FUN_0053682f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  uVar2 = 2;
  FUN_0053af40(2);
  uVar2 = FUN_0053afe0(uVar2);
  switch(uVar2) {
  case 0:
    if (*(int *)(param_1 + 0x194) == 0) {
      local_8 = 1;
    }
    else if (*(int *)(param_1 + 0x194) == 1) {
      local_8 = 4;
    }
    break;
  case 1:
    local_8 = 7;
    break;
  case 2:
    local_8 = 10;
    break;
  case 3:
    local_8 = 0x13;
  }
  uVar2 = 2;
  FUN_0053cdd0(2);
  iVar1 = FUN_0053afe0(uVar2);
  return iVar1 + local_8;
}


