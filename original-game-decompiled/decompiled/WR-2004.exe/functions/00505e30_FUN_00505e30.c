
/* ==== FUN_00505e30 @ 00505e30 ==== 
 * signature: undefined FUN_00505e30(void)
 * body: 00505e30-00505e58
 */

int __fastcall FUN_00505e30(int param_1)

{
  uint3 uVar1;
  undefined1 local_1;
  
  uVar1 = (uint3)((uint)(*(int *)(param_1 + 8) + -1) >> 8);
  switch(*(int *)(param_1 + 8)) {
  case 1:
  case 2:
    return CONCAT31(uVar1,1);
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    return (uint)uVar1 << 8;
  default:
    local_1 = (undefined1)((uint)param_1 >> 0x18);
    return CONCAT31(uVar1,local_1);
  }
}


