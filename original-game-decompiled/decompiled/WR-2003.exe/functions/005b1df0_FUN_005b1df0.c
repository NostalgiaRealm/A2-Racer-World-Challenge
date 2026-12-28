
/* ==== FUN_005b1df0 @ 005b1df0 ==== 
 * signature: undefined FUN_005b1df0(void)
 * body: 005b1df0-005b1f24
 */

void __thiscall FUN_005b1df0(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  piVar2 = *(int **)(param_2 + 0x1b4);
  iVar6 = *(int *)(*(int *)(param_1 + 0xe4) + 0x38);
  FUN_00407c30(*(undefined1 *)(param_1 + 0xe0),0xff,3);
  uVar1 = *(ushort *)(iVar6 + 0x14);
  if (((((byte)uVar1 >> 1 & 1) == 0) || (cVar4 = (char)(uVar1 >> 3), cVar4 == '\0')) ||
     (cVar4 == -1)) {
    uVar5 = *(undefined4 *)(param_1 + 0xe4);
  }
  else {
    uVar5 = FUN_0057d0a0(*(undefined4 *)(param_1 + 0xe4));
  }
  FUN_005bb910(uVar5);
  FUN_004e1fd0(*(undefined4 *)(param_1 + 0xe8));
  piVar3 = (int *)piVar2[2];
  if ((piVar3 == (int *)0x0) || (cVar4 = (**(code **)(*piVar3 + 0x34))(param_1), cVar4 == '\0')) {
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
      (**(code **)(*piVar3 + 0x44))();
    }
    if ((*(byte *)(param_1 + 0xd4) >> 4 & 1) == 0) {
      (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_2 + 0x234) & 0x3f);
    }
    else {
      uVar7 = ~*(uint *)(param_2 + 0x234) & 0x3f;
      iVar6 = FUN_00572c90(uVar7);
      if (iVar6 != 1) {
        uVar7 = FUN_00572c20(param_1 + 0x1c);
      }
      (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,uVar7);
    }
    (**(code **)(*piVar2 + 0xcc))
              (*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0),param_1 + 0x60,
               param_1 + 0x1c);
  }
  return;
}


