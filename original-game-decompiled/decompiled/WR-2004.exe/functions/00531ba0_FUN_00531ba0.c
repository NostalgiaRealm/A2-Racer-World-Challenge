
/* ==== FUN_00531ba0 @ 00531ba0 ==== 
 * signature: undefined FUN_00531ba0(void)
 * body: 00531ba0-00531c34
 */

int __fastcall FUN_00531ba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  uVar2 = 2;
  FUN_00537af0(2);
  uVar2 = FUN_00536050(uVar2);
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
  FUN_00537b10(2);
  iVar1 = FUN_00536050(uVar2);
  return iVar1 + local_8;
}


