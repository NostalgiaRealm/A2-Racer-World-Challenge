
/* ==== FUN_0057bc10 @ 0057bc10 ==== 
 * signature: undefined FUN_0057bc10(void)
 * body: 0057bc10-0057bd4a
 */

void __thiscall FUN_0057bc10(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  
  piVar2 = *(int **)(param_2 + 0x1b4);
  iVar6 = *(int *)(*(int *)(param_1 + 0xe4) + 0x38);
  FUN_00407b60(*(undefined1 *)(param_1 + 0xe0),0xff,3);
  uVar1 = *(ushort *)(iVar6 + 0x14);
  if (((((byte)uVar1 >> 1 & 1) == 0) || (cVar4 = (char)(uVar1 >> 3), cVar4 == '\0')) ||
     (cVar4 == -1)) {
    uVar5 = *(undefined4 *)(param_1 + 0xe4);
  }
  else {
    uVar5 = FUN_005778a0(*(undefined4 *)(param_1 + 0xe4));
  }
  FUN_005b0eb0(uVar5);
  iVar6 = *(int *)(param_1 + 0xe8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  if (piVar2[4] != 0) {
    FUN_00401960();
  }
  piVar2[4] = iVar6;
  if (((int *)piVar2[2] == (int *)0x0) ||
     (cVar4 = (**(code **)(*(int *)piVar2[2] + 0x34))(param_1), cVar4 == '\0')) {
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
      (**(code **)(*piVar3 + 0x44))();
    }
    if ((*(byte *)(param_1 + 0xd4) >> 4 & 1) == 0) {
      (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,~*(uint *)(param_2 + 0x234) & 0x3f);
    }
    else {
      iVar6 = FUN_0056d730(~*(uint *)(param_2 + 0x234) & 0x3f);
      uVar5 = extraout_ECX;
      if (iVar6 != 1) {
        uVar5 = FUN_0056d6c0(param_1 + 0x1c);
      }
      (**(code **)(**(int **)(param_2 + 0x1b4) + 0xe0))(0,0,0,uVar5);
    }
    (**(code **)(*piVar2 + 0xd4))(*(undefined4 *)(param_1 + 0xec),param_1 + 0x60,param_1 + 0x1c);
  }
  return;
}


