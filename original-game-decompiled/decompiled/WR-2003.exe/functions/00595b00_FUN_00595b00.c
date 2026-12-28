
/* ==== FUN_00595b00 @ 00595b00 ==== 
 * signature: undefined FUN_00595b00(void)
 * body: 00595b00-00595bff
 */

undefined4 __thiscall FUN_00595b00(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int iStack_18;
  
  piVar1 = (int *)(param_2 + 0x88);
  iStack_18 = param_1;
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
  for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') {
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar1 + 4))(param_1);
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = FUN_0047bb40(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar5,param_1,unaff_EBP);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x94) + iVar4 * 4);
      *(int *)(*(int *)(param_2 + 0x94) + iVar4 * 4) = iVar5;
      *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x8c) + 1;
LAB_00595b9e:
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      iStack_18 = param_1;
      FUN_005bd6c0(*(undefined4 *)(unaff_ESI + 0x3c),&iStack_18);
      FUN_004fbcc0();
      (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(unaff_ESI);
      return 1;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar2);
      (**(code **)(*piVar1 + 0xc))(puVar2,param_1,unaff_ESI);
      goto LAB_00595b9e;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}


