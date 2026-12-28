
/* ==== FUN_0046efc0 @ 0046efc0 ==== 
 * signature: undefined FUN_0046efc0(void)
 * body: 0046efc0-0046f05a
 */

void FUN_0046efc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  FUN_0045f360();
  iVar1 = FUN_0046ae30(extraout_ECX);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004e1fc0(iVar1);
  FUN_00462260(iVar1);
  iVar1 = (int)&uStack_4 + 3;
  uStack_4 = uStack_4 & 0xffffff;
  uVar3 = extraout_ECX_00;
  FUN_00477f50(s_Animations_0063f744);
  iVar1 = FUN_0046f060(&param_1,uVar3,iVar1);
  iVar2 = 0;
  if (*(short *)(iVar1 + 8) != 0) {
    do {
      FUN_0046ee90(*(undefined4 *)(*(int *)(iVar1 + 4) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 8));
  }
  if ((uStack_4._3_1_ != '\0') && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


