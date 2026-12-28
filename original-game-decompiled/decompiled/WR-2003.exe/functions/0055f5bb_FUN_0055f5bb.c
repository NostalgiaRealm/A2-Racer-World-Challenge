
/* ==== FUN_0055f5bb @ 0055f5bb ==== 
 * signature: undefined FUN_0055f5bb(void)
 * body: 0055f5bb-0055f5de
 */

undefined4 FUN_0055f5bb(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_0055f58a(param_2);
    iVar2 = FUN_0055a1ab(uVar1);
  } while (iVar2 != 0);
  return uVar1;
}


