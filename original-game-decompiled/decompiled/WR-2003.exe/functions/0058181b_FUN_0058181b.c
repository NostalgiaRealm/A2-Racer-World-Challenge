
/* ==== FUN_0058181b @ 0058181b ==== 
 * signature: undefined FUN_0058181b(void)
 * body: 0058181b-0058181f
 */

void __thiscall FUN_0058181b(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_EAX;
  uint uVar8;
  
  pcVar5 = (char *)(in_EAX & 0xffffff01);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  piVar2 = *(int **)(param_3 + 0x1b4);
  iVar7 = *(int *)(*(int *)(param_1 + 0xe4) + 0x38);
  FUN_00407c30(*(undefined1 *)(param_1 + 0xe0),0xff,3);
  uVar1 = *(ushort *)(iVar7 + 0x14);
  if (((((byte)uVar1 >> 1 & 1) == 0) || (cVar4 = (char)(uVar1 >> 3), cVar4 == '\0')) ||
     (cVar4 == -1)) {
    uVar6 = *(undefined4 *)(param_1 + 0xe4);
  }
  else {
    uVar6 = FUN_0057d0a0(*(undefined4 *)(param_1 + 0xe4));
  }
  FUN_005bb910(uVar6);
  iVar7 = *(int *)(param_1 + 0xe8);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  if (piVar2[4] != 0) {
    FUN_004019a0();
  }
  piVar2[4] = iVar7;
  if (((int *)piVar2[2] == (int *)0x0) ||
     (cVar4 = (**(code **)(*(int *)piVar2[2] + 0x34))(param_1), cVar4 == '\0')) {
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
      (**(code **)(*piVar3 + 0x44))();
    }
    if ((*(byte *)(param_1 + 0xd4) >> 4 & 1) == 0) {
      (**(code **)(**(int **)(param_3 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_3 + 0x234) & 0x3f);
    }
    else {
      uVar8 = ~*(uint *)(param_3 + 0x234) & 0x3f;
      iVar7 = FUN_00572c90(uVar8);
      if (iVar7 != 1) {
        uVar8 = FUN_00572c20(param_1 + 0x1c);
      }
      (**(code **)(**(int **)(param_3 + 0x1b4) + 0xe0))(0,0,0,uVar8);
    }
    (**(code **)(*piVar2 + 0xd4))(*(undefined4 *)(param_1 + 0xec),param_1 + 0x60,param_1 + 0x1c);
  }
  return;
}


