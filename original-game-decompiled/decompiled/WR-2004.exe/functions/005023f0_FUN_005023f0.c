
/* ==== FUN_005023f0 @ 005023f0 ==== 
 * signature: undefined FUN_005023f0(void)
 * body: 005023f0-00502435
 */

void __fastcall FUN_005023f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004aefc0();
    FUN_00502230(*(undefined4 *)(param_1 + 0xc),0);
    puVar1 = *(undefined4 **)(param_1 + 8);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


