
/* ==== FUN_00492830 @ 00492830 ==== 
 * signature: undefined FUN_00492830(void)
 * body: 00492830-00492aab
 */

void __fastcall FUN_00492830(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *unaff_retaddr;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = DAT_00666fb8;
  local_8 = DAT_00666fbc;
  local_4 = DAT_00666fc0;
  if (**(int **)(param_1 + 0x18) != 0) {
    FUN_00490530(&local_c);
  }
  fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(1);
  *(float *)(param_1 + 0x120) = (float)fVar4;
  FUN_00492f30();
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar2 = (undefined4 *)(param_1 + 0xd8);
    do {
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x14))();
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 8) = unaff_retaddr[3];
  iVar3 = *(int *)(param_1 + 0x118);
  *(undefined1 *)(iVar3 + 0x18) = *(undefined1 *)(unaff_retaddr + 7);
  *(undefined4 **)(iVar3 + 0x14) = unaff_retaddr + 8;
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 0xc) = unaff_retaddr[4];
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 4) = unaff_retaddr[5];
  *(bool *)(*(int *)(param_1 + 0x118) + 0x19) = 0.5 <= (float)unaff_retaddr[6];
  *(undefined4 **)(*(int *)(param_1 + 0x118) + 0x10) = unaff_retaddr + 0xc;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))(unaff_retaddr[2]);
  FUN_0048eea0();
  FUN_0048eee0();
  FUN_0048f170();
  FUN_0048efa0(unaff_retaddr);
  FUN_0048e950();
  FUN_0048f100();
  if ((((0.001 <= (float)unaff_retaddr[1]) && ((float)unaff_retaddr[6] < 0.5)) &&
      (0.18 < *(float *)(param_1 + 0x120))) &&
     ((0.0 < *(float *)(*(int *)(*(int *)(param_1 + 0x118) + 0xc0) +
                       *(int *)(*(int *)(param_1 + 0x118) + 0xa4) * 4) &&
      (0.5 < (float)unaff_retaddr[3])))) {
    FUN_00492ab0(1,unaff_retaddr,(float)unaff_retaddr[1] * 0.25);
  }
  FUN_00492ab0(0.05 < (float)unaff_retaddr[6],unaff_retaddr,unaff_retaddr[6]);
  local_4 = *unaff_retaddr;
  *(undefined4 *)(param_1 + 0x160) = local_4;
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x50))(local_4);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x54))(*(undefined4 *)(param_1 + 0x160));
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x40))();
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    puVar2 = (undefined4 *)(param_1 + 0xd8);
    do {
      (*(code *)**(undefined4 **)*puVar2)();
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1b8));
  }
  if (*(char *)(param_1 + 0x308) == '\0') {
    FUN_00493130(unaff_retaddr);
  }
  FUN_00493350(unaff_retaddr);
  FUN_00492c10();
  FUN_00492cf0();
  return;
}


