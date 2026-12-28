
/* ==== FUN_005c5d30 @ 005c5d30 ==== 
 * signature: undefined FUN_005c5d30(void)
 * body: 005c5d30-005c5d61
 */

undefined4 __fastcall FUN_005c5d30(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)param_1[2];
  iVar2 = puVar1[2];
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    param_1[1] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  uVar3 = *puVar1;
  FUN_00479a20(puVar1,0xc);
  *param_1 = *param_1 + -1;
  return uVar3;
}


