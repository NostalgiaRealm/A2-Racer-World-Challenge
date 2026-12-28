
/* ==== FUN_004c4540 @ 004c4540 ==== 
 * signature: undefined FUN_004c4540(void)
 * body: 004c4540-004c4584
 */

void __thiscall FUN_004c4540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004d7930(param_2);
  uVar2 = 0x250;
  if (*(char *)(param_1 + 0x25) != '\0') {
    uVar2 = 0x251;
  }
  FUN_004c5c20(param_2,uVar1,uVar2,1,0x3f800000,0x3f800000,0x461c4000,1);
  return;
}


