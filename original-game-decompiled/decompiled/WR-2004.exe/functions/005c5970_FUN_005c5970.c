
/* ==== FUN_005c5970 @ 005c5970 ==== 
 * signature: undefined FUN_005c5970(void)
 * body: 005c5970-005c59a1
 */

undefined4 __fastcall FUN_005c5970(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  iVar2 = puVar1[1];
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    param_1[2] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  uVar3 = *puVar1;
  FUN_00479a20(puVar1,0xc);
  *param_1 = *param_1 + -1;
  return uVar3;
}


