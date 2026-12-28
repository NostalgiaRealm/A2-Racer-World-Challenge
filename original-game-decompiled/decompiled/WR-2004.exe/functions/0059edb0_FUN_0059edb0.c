
/* ==== FUN_0059edb0 @ 0059edb0 ==== 
 * signature: undefined FUN_0059edb0(void)
 * body: 0059edb0-0059eedd
 */

undefined4 __thiscall FUN_0059edb0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int *piStack_20;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
  for (iVar5 = *(int *)(*(int *)(param_2 + 0x94) + iVar5 * 4); piStack_20 = param_1, iVar5 != 0;
      iVar5 = *(int *)(iVar5 + 8)) {
    cVar4 = (**(code **)(*piVar1 + 8))();
    if (cVar4 != '\0') {
      return 0;
    }
  }
  iVar5 = (**(code **)(*piVar1 + 4))();
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar6 = FUN_004799e0(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar6,param_1,unaff_ESI);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x94) + iVar5 * 4);
      *(int *)(*(int *)(param_2 + 0x94) + iVar5 * 4) = iVar6;
      *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x8c) + 1;
LAB_0059ee7d:
      if (param_1 != (int *)0x0) {
        param_1[1] = param_1[1] + 1;
      }
      uVar3 = *(uint *)(unaff_EDI + 0x3c);
      piStack_20 = param_1;
      if (*(uint *)(unaff_EDI + 0x38) <= uVar3) {
        FUN_005b36b0(*(int *)(unaff_EDI + 0x44) + uVar3);
      }
      FUN_005b0c60(uVar3,&piStack_20);
      if ((piStack_20 != (int *)0x0) &&
         (iVar5 = piStack_20[1], piStack_20[1] = iVar5 + -1, iVar5 + -1 == 0)) {
        (**(code **)*piStack_20)(1);
      }
      return 1;
    }
    cVar4 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar4 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar2);
      (**(code **)(*piVar1 + 0xc))(puVar2,param_1,unaff_EDI);
      goto LAB_0059ee7d;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}


