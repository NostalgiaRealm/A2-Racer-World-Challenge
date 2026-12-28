
/* ==== FUN_00467b30 @ 00467b30 ==== 
 * signature: undefined FUN_00467b30(void)
 * body: 00467b30-00467e4f
 */

undefined4 __thiscall FUN_00467b30(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  bVar2 = false;
  if (*(short *)((int)param_1 + 0x41e) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0x41a) + iVar6 * 4);
      if ((piVar1[3] == *(int *)(*param_2 + 0xc)) &&
         (cVar3 = (**(code **)(*piVar1 + 8))(param_1), cVar3 != '\0')) {
        bVar2 = true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)((int)param_1 + 0x41e));
    if (bVar2) {
      return 1;
    }
  }
  iVar6 = *(int *)(*param_2 + 0xc) + -0x3e9;
  switch(iVar6) {
  case 0:
    iVar6 = param_1[0xe1];
    iVar5 = (param_1[0xee] + -1 + iVar6) % iVar6;
    if (iVar5 < 0) {
      return 1;
    }
    if (iVar6 <= iVar5) {
      return 1;
    }
    if (iVar5 == param_1[0xee]) {
      return 1;
    }
    FUN_00466c20(param_1);
    param_1[0xee] = iVar5;
    break;
  case 1:
    iVar6 = param_1[0xe1];
    iVar5 = (param_1[0xee] + 1 + iVar6) % iVar6;
    if (iVar5 < 0) {
      return 1;
    }
    if (iVar6 <= iVar5) {
      return 1;
    }
    if (iVar5 == param_1[0xee]) {
      return 1;
    }
    FUN_00466c20(param_1);
    param_1[0xee] = iVar5;
    break;
  case 2:
    iVar6 = param_1[0xed];
    iVar5 = (iVar6 + -1 + param_1[0xef]) % iVar6;
    if (iVar5 < 0) {
      return 1;
    }
    if (iVar6 <= iVar5) {
      return 1;
    }
    if (iVar5 == param_1[0xef]) {
      return 1;
    }
    FUN_00466c20(param_1);
    param_1[0xef] = iVar5;
    break;
  case 3:
    iVar6 = param_1[0xed];
    iVar5 = (iVar6 + 1 + param_1[0xef]) % iVar6;
    if (iVar5 < 0) {
      return 1;
    }
    if (iVar6 <= iVar5) {
      return 1;
    }
    if (iVar5 == param_1[0xef]) {
      return 1;
    }
    iVar6 = *(int *)(param_1[0xf0] + (param_1[0xe1] * param_1[0xef] + param_1[0xee]) * 4);
    if (*(char *)(iVar6 + 0x19) != '\0') {
      *(undefined1 *)(iVar6 + 0x19) = 0;
      iVar6 = FUN_00423d90(0x1c);
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00467980(param_1,&DAT_006645d8,0,0,0);
      }
      FUN_0045f420(uVar4);
    }
    param_1[0xef] = iVar5;
    break;
  case 4:
    FUN_00467e80(*(undefined1 *)
                  (*(int *)(param_1[0xf0] + (param_1[0xef] * param_1[0xe1] + param_1[0xee]) * 4) +
                  0x18));
    return 1;
  default:
    switch(iVar6) {
    case 0:
      (**(code **)(*param_1 + 0x84))();
      FUN_00474550();
      return 1;
    case 1:
      (**(code **)(*param_1 + 0x84))();
      FUN_00474700();
      return 1;
    case 2:
      (**(code **)(*param_1 + 0x84))();
      FUN_004741f0();
      return 1;
    case 3:
      (**(code **)(*param_1 + 0x84))();
      FUN_004743a0();
      return 1;
    default:
      uVar4 = FUN_00460b50(param_2,param_3);
      return uVar4;
    }
  }
  FUN_00466ab0(param_1);
  FUN_0046cac0(param_1);
  return 1;
}


