
/* ==== FUN_0043fbc8 @ 0043fbc8 ==== 
 * signature: undefined4 __register FUN_0043fbc8(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043fbc8-0043fc42
 */

undefined4 FUN_0043fbc8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x168) != '\0') && (iVar1 = FUN_00427a64(param_1), -1 < iVar1 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00427a28(param_1,iVar4);
      if (((*(char *)((int)piVar2 + 0x47) != '\0') &&
          (uVar3 = FUN_0043fb98(piVar2,extraout_EDX,extraout_ECX,param_4), (char)uVar3 != '\0')) ||
         ((uVar3 = FUN_00402ed8(piVar2,(int)&PTR_FUN_00421204), (char)uVar3 != '\0' &&
          (uVar3 = FUN_0043fbc8((int)piVar2,extraout_EDX_00,extraout_ECX_00,param_4),
          (char)uVar3 != '\0')))) {
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


