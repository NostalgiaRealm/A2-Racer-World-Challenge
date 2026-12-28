
/* ==== FUN_005c7970 @ 005c7970 ==== 
 * signature: undefined FUN_005c7970(void)
 * body: 005c7970-005c7ae2
 */

int * __thiscall FUN_005c7970(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar10;
  
  uVar2 = *(undefined2 *)(param_2 + 0x2c);
  piVar1 = (int *)(param_1 + 0x114);
  iVar5 = (**(code **)(*(int *)(param_1 + 0x114) + 4))(uVar2);
  puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar5 * 4);
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) {
      uVar6 = FUN_005d0a30(param_2,0,param_2,1);
      puVar7 = (undefined4 *)FUN_00423d90(8);
      *puVar7 = uVar6;
      *(undefined2 *)(param_2 + 0x2e) = 0;
      iVar5 = (**(code **)(*piVar1 + 4))(uVar2);
      puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar5 * 4);
      while( true ) {
        if (puVar7 == (undefined4 *)0x0) {
          iVar9 = FUN_0047bb40(0xc);
          (**(code **)(*piVar1 + 0xc))(iVar9,uVar2,uVar6);
          *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x120) + iVar5 * 4);
          *(int *)(*(int *)(param_1 + 0x120) + iVar5 * 4) = iVar9;
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          return unaff_ESI;
        }
        cVar4 = (**(code **)(*piVar1 + 8))(uVar2,*puVar7);
        if (cVar4 != '\0') break;
        puVar7 = (undefined4 *)puVar7[2];
      }
      (**(code **)(*piVar1 + 0x10))(puVar7);
      (**(code **)(*piVar1 + 0xc))(puVar7,uVar2,param_1);
      return unaff_EDI;
    }
    cVar4 = (**(code **)(*piVar1 + 8))(uVar2,*puVar7);
    if (cVar4 != '\0') break;
    puVar7 = (undefined4 *)puVar7[2];
  }
  bVar10 = *(short *)(param_2 + 0x2e) != 0;
  piVar1 = (int *)puVar7[1];
  if ((!bVar10) && (param_2 == 0)) {
    return (int *)*piVar1;
  }
  piVar8 = (int *)FUN_005d0a30(param_2,*piVar1,param_2,bVar10);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    *piVar1 = (int)piVar8;
  }
  *(undefined2 *)(param_2 + 0x2e) = 0;
  return piVar8;
}


