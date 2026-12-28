
/* ==== FUN_0043516d @ 0043516d ==== 
 * signature: undefined __register FUN_0043516d(int * param_1, int param_2, char param_3)
 * body: 0043516d-00435255
 */

void FUN_0043516d(int *param_1,int param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00434bb0((int)param_1);
  uVar2 = FUN_00402ed8(piVar1,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar2 != '\0') {
    if ((param_3 == '\0') || (param_1[9] == 0)) {
      FUN_00434a30(param_1,*(uint **)(param_2 + 0x54));
    }
    if ((param_3 == '\0') || ((char)param_1[0xb] == '\0')) {
      FUN_00434aa0((int)param_1,*(byte *)(param_2 + 0x58));
    }
    if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x2d) == '\x01')) {
      FUN_00434af4(param_1,*(byte *)(param_2 + 0x59));
    }
    if ((param_3 == '\0') || (param_1[0x12] == 0)) {
      param_1[0x12] = *(int *)(param_2 + 0x5c);
    }
    if ((param_3 == '\0') || (param_1[0x13] == 0)) {
      FUN_00403a3c(param_1 + 0x13,*(undefined4 **)(param_2 + 0x60));
    }
    if ((param_3 == '\0') || (param_1[0xd] == -1)) {
      FUN_00434c20(param_1,*(int *)(param_2 + 100));
    }
    if ((param_3 == '\0') || ((short)param_1[0x15] == 0)) {
      FUN_00434bfc(param_1,*(short *)(param_2 + 0x68));
    }
    if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x32) == '\x01')) {
      FUN_00434c10(param_1,*(char *)(param_2 + 0x6a));
    }
    if ((param_3 == '\0') || (*(short *)((int)param_1 + 0x82) == 0)) {
      param_1[0x20] = *(int *)(param_2 + 0x30);
      param_1[0x21] = *(int *)(param_2 + 0x34);
    }
  }
  return;
}


