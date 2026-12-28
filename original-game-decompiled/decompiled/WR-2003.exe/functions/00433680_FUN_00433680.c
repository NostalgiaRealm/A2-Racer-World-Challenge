
/* ==== FUN_00433680 @ 00433680 ==== 
 * signature: undefined FUN_00433680(void)
 * body: 00433680-004336a8
 */

void __fastcall FUN_00433680(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    FUN_00429680(*(short *)(iVar2 + 0x18) + iVar2);
    iVar2 = iVar1;
  }
  return;
}


