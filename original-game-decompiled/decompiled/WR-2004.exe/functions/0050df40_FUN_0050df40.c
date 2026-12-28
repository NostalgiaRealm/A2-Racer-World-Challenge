
/* ==== FUN_0050df40 @ 0050df40 ==== 
 * signature: undefined FUN_0050df40(void)
 * body: 0050df40-0050dfa1
 */

void __fastcall FUN_0050df40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0060ed84;
  FUN_0050dfb0();
  puVar4 = param_1 + 0x15;
  iVar3 = 7;
  do {
    puVar1 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)param_1[0xc];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  FUN_004a47a0();
  return;
}


