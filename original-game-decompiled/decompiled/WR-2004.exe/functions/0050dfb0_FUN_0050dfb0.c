
/* ==== FUN_0050dfb0 @ 0050dfb0 ==== 
 * signature: undefined FUN_0050dfb0(void)
 * body: 0050dfb0-0050dfec
 */

void __fastcall FUN_0050dfb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x38);
  iVar4 = 7;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}


