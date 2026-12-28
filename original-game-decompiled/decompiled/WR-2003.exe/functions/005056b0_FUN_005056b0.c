
/* ==== FUN_005056b0 @ 005056b0 ==== 
 * signature: undefined FUN_005056b0(void)
 * body: 005056b0-0050570b
 */

void __fastcall FUN_005056b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00423d90(0xc);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_005050c0(*(undefined4 *)(param_1 + 0x20));
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_00504a70(puVar2);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  return;
}


