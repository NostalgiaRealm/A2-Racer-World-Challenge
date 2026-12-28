
/* ==== FUN_00484e90 @ 00484e90 ==== 
 * signature: undefined FUN_00484e90(void)
 * body: 00484e90-00484f36
 */

undefined4 * FUN_00484e90(undefined4 *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *local_44;
  int local_3c;
  
  FUN_005951d0();
  DAT_00658b14 = 0;
  DAT_00658b80 = 0;
  cVar2 = FUN_00595e30(*param_2 + 6);
  if (cVar2 == '\0') {
    *param_1 = 0;
    FUN_00595310();
    return param_1;
  }
  puVar3 = (undefined4 *)0x0;
  if ((local_3c != 0) && (puVar3 = (undefined4 *)*local_44, puVar3 != (undefined4 *)0x0)) {
    puVar3[1] = puVar3[1] + 1;
  }
  *param_1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[1];
    puVar3[1] = iVar1 + 1;
    puVar3[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_00595310();
  return param_1;
}


