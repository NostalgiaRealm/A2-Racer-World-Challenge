
/* ==== FUN_00406410 @ 00406410 ==== 
 * signature: undefined FUN_00406410(void)
 * body: 00406410-0040648e
 */

void FUN_00406410(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004d58a0(param_1);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004064f0(iVar1);
  iVar1 = FUN_0047bbc0(0xa4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00540bf0(*(undefined4 *)(param_2 + 0xa0),0,1,0,0);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00406570(iVar1);
  FUN_00406490(iVar1);
  return;
}


