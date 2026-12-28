
/* ==== FUN_00551890 @ 00551890 ==== 
 * signature: undefined FUN_00551890(void)
 * body: 00551890-0055196a
 */

void __thiscall FUN_00551890(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 200) == '\0') {
    if (*(float *)(param_1 + 0x94) <= param_2) {
      *(undefined1 *)(param_1 + 200) = 1;
      iVar2 = *(int *)(param_1 + 0x84);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
        iVar2 = *(int *)(iVar2 + 8);
        uVar1 = *(undefined4 *)(param_1 + 0x90);
        *(undefined1 *)(iVar2 + 0x91) = 1;
        *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x94) = uVar1;
        *(undefined1 *)(iVar2 + 0xa0) = 1;
      }
    }
    if (*(char *)(param_1 + 200) == '\0') goto LAB_00551947;
  }
  if (param_2 < *(float *)(param_1 + 0x94)) {
    *(undefined1 *)(param_1 + 200) = 0;
    iVar2 = *(int *)(param_1 + 0x84);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      iVar2 = *(int *)(iVar2 + 8);
      *(undefined1 *)(iVar2 + 0x91) = 0;
      *(undefined4 *)(iVar2 + 0x94) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
      *(undefined1 *)(iVar2 + 0xa0) = 0;
    }
  }
LAB_00551947:
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 8) != 0)) {
    FUN_006063d0();
    return;
  }
  return;
}


