
/* ==== FUN_00500bb0 @ 00500bb0 ==== 
 * signature: undefined FUN_00500bb0(void)
 * body: 00500bb0-00500c0b
 */

void __fastcall FUN_00500bb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = thunk_FUN_00479a60(0xc);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00500600(*(undefined4 *)(param_1 + 0x20));
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_004fff90(puVar2);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  return;
}


