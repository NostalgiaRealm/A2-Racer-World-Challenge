
/* ==== FUN_0058ee50 @ 0058ee50 ==== 
 * signature: undefined FUN_0058ee50(void)
 * body: 0058ee50-0058ef60
 */

undefined4 __thiscall FUN_0058ee50(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
  for (iVar4 = *(int *)(*(int *)(param_2 + 0x94) + iVar4 * 4); iVar4 != 0;
      iVar4 = *(int *)(iVar4 + 8)) {
    cVar3 = (**(code **)(*piVar1 + 8))(param_1);
    if (cVar3 != '\0') {
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar1 + 4))(param_1);
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = FUN_004799e0(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar5,param_1,unaff_ESI);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x94) + iVar4 * 4);
      *(int *)(*(int *)(param_2 + 0x94) + iVar4 * 4) = iVar5;
      *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x8c) + 1;
LAB_0058eefc:
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      FUN_005b26c0(*(undefined4 *)(unaff_ESI + 0x3c),&stack0xffffffe4);
      FUN_0048ba30();
      (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(unaff_ESI);
      return 1;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar2);
      (**(code **)(*piVar1 + 0xc))(puVar2,param_1,unaff_EDI);
      goto LAB_0058eefc;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}


