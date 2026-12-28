
/* ==== FUN_00465e60 @ 00465e60 ==== 
 * signature: undefined FUN_00465e60(void)
 * body: 00465e60-00466140
 */

undefined4 __thiscall FUN_00465e60(int *param_1,int *param_2,undefined4 param_3)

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
    iVar5 = param_1[0xe1];
    iVar6 = param_1[0xee] + -1 + iVar5;
    break;
  case 1:
    iVar5 = param_1[0xe1];
    iVar6 = param_1[0xee] + 1 + iVar5;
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
    FUN_00464f50(param_1);
    param_1[0xef] = iVar5;
    goto LAB_00466098;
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
      iVar6 = thunk_FUN_00479a60(0x1c);
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00465cb0(param_1,&DAT_006560a0,0,0,0);
      }
      FUN_0045da60(uVar4);
    }
    param_1[0xef] = iVar5;
    goto LAB_00466098;
  case 4:
    FUN_00466170(*(undefined1 *)
                  (*(int *)(param_1[0xf0] + (param_1[0xef] * param_1[0xe1] + param_1[0xee]) * 4) +
                  0x18));
    return 1;
  default:
    switch(iVar6) {
    case 0:
      (**(code **)(*param_1 + 0x84))();
      FUN_004724e0();
      return 1;
    case 1:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472690();
      return 1;
    case 2:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472180();
      return 1;
    case 3:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472330();
      return 1;
    default:
      uVar4 = FUN_0045ef90(param_2,param_3);
      return uVar4;
    }
  }
  iVar6 = iVar6 % iVar5;
  if (iVar6 < 0) {
    return 1;
  }
  if (iVar5 <= iVar6) {
    return 1;
  }
  if (iVar6 == param_1[0xee]) {
    return 1;
  }
  FUN_00464f50(param_1);
  param_1[0xee] = iVar6;
LAB_00466098:
  FUN_00464df0(param_1);
  FUN_0046ada0(param_1);
  return 1;
}


