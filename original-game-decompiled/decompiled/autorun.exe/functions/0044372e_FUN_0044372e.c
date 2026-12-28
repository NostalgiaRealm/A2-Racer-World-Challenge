
/* ==== FUN_0044372e @ 0044372e ==== 
 * signature: char __register FUN_0044372e(int param_1, undefined4 param_2, int * param_3)
 * body: 0044372e-0044372f
 */

char FUN_0044372e(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  
  iVar3 = *(int *)(DAT_0044a7cc + 0x60);
  if (iVar3 == 0) {
LAB_0044375b:
    iVar2 = *(int *)(param_1 + 0x38);
    if ((iVar3 != iVar2) && (iVar2 != 0)) {
      iVar3 = FUN_004259c8(iVar2,param_2,0,param_3);
      if (iVar3 == 1) goto LAB_0044377b;
    }
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_004259c8(iVar3,param_2,0,param_3);
    if (iVar2 != 1) goto LAB_0044375b;
LAB_0044377b:
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    uVar4 = FUN_00402ed8(param_3,(int)&PTR_FUN_0042f4d8);
    if ((((char)uVar4 != '\0') && (*(char *)((int)param_3 + 0x59) != '\0')) &&
       ((char)param_3[0x14] != '\0')) {
      FUN_0042fdcc(param_3,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(short *)((int)param_3 + 0x32) != 0));
    }
  }
  return cVar1;
}


