
/* ==== FUN_0058f040 @ 0058f040 ==== 
 * signature: undefined FUN_0058f040(void)
 * body: 0058f040-0058f160
 */

undefined4 __thiscall FUN_0058f040(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int *piStack_1c;
  int *piStack_18;
  
  piVar1 = (int *)(param_2 + 0x88);
  piStack_1c = (int *)0x58f05d;
  piStack_18 = param_1;
  iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
  for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    piStack_1c = (int *)*puVar2;
    cVar4 = (**(code **)(*piVar1 + 8))(param_1);
    if (cVar4 != '\0') {
      return 0;
    }
  }
  piStack_1c = param_1;
  iVar5 = (**(code **)(*piVar1 + 4))();
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar6 = FUN_0047bb40(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar6,param_1,unaff_EBP);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x94) + iVar5 * 4);
      *(int *)(*(int *)(param_2 + 0x94) + iVar5 * 4) = iVar6;
      *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x8c) + 1;
LAB_0058f0fe:
      if (param_1 != (int *)0x0) {
        param_1[1] = param_1[1] + 1;
      }
      uVar3 = *(uint *)(unaff_EDI + 0x3c);
      piStack_1c = param_1;
      if (*(uint *)(unaff_EDI + 0x38) <= uVar3) {
        FUN_005ba3a0(*(int *)(unaff_EDI + 0x44) + uVar3);
      }
      FUN_005beaa0(uVar3,&piStack_1c);
      if (((piStack_1c != (int *)0x0) &&
          (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
         (piStack_1c != (int *)0x0)) {
        (**(code **)*piStack_1c)(1);
      }
      return 1;
    }
    cVar4 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar4 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar2);
      (**(code **)(*piVar1 + 0xc))(puVar2,param_1,unaff_ESI);
      goto LAB_0058f0fe;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}


