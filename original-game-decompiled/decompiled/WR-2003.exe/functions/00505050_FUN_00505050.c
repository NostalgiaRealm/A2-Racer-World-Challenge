
/* ==== FUN_00505050 @ 00505050 ==== 
 * signature: undefined FUN_00505050(void)
 * body: 00505050-0050508c
 */

void __fastcall FUN_00505050(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061a8d4;
  FUN_005042c0(param_1 + 3);
  puVar1 = (undefined4 *)param_1[3];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_00504220();
  return;
}


