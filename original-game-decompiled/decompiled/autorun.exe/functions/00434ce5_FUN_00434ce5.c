
/* ==== FUN_00434ce5 @ 00434ce5 ==== 
 * signature: undefined __register FUN_00434ce5(int * param_1, char param_2)
 * body: 00434ce5-00434d43
 */

void FUN_00434ce5(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined3 in_register_00000009;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar3;
  
  if (param_2 != *(char *)((int)param_1 + 0x2e)) {
    if ((param_2 != '\0') && (param_1[0x16] != 0)) {
      iVar1 = FUN_00434bc8(param_1[0x16]);
      in_register_00000009 = extraout_var;
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00434bd8(param_1[0x16],iVar3);
          in_register_00000009 = extraout_var_00;
          if (*(char *)(iVar2 + 0x2e) != '\0') {
            iVar2 = FUN_00434bd8(param_1[0x16],iVar3);
            *(undefined1 *)(iVar2 + 0x2e) = 0;
            in_register_00000009 = extraout_var_01;
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *(char *)((int)param_1 + 0x2e) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,CONCAT31(in_register_00000009,1));
  }
  return;
}


