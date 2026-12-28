
/* ==== FUN_0047fd10 @ 0047fd10 ==== 
 * signature: undefined FUN_0047fd10(void)
 * body: 0047fd10-0047fd90
 */

undefined4 __thiscall FUN_0047fd10(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  switch(*(undefined4 *)(*param_3 + 8)) {
  case 0:
    FUN_0045c300();
    return 1;
  default:
    return 0;
  case 0x1e:
    FUN_00480630();
    return 1;
  case 0x28:
    iVar1 = *(int *)(param_1 + 0xe8);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x60) = *(char *)(iVar1 + 0x60) == '\0';
    }
    break;
  case 0x2c:
    iVar1 = FUN_00493350(*param_3);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_00480120(iVar1);
    return 1;
  }
  return 1;
}


