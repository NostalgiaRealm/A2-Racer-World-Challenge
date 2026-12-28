
/* ==== FUN_0055e864 @ 0055e864 ==== 
 * signature: undefined FUN_0055e864(void)
 * body: 0055e864-0055e904
 */

undefined4 FUN_0055e864(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  byte local_8;
  
  if (*DAT_0065824c == 'X') {
    puVar4 = &DAT_00612008;
LAB_0055e8f8:
    DAT_0065824c = DAT_0065824c + 1;
    FUN_005600c4(puVar4);
    return param_1;
  }
  if (*DAT_0065824c == 'Z') {
    puVar4 = &DAT_00632554;
    goto LAB_0055e8f8;
  }
  uVar2 = FUN_0055e905(local_14);
  FUN_00560022(uVar2);
  if (((local_8 & 0xf) == 0) && (cVar1 = *DAT_0065824c, cVar1 != '\0')) {
    if (cVar1 != '@') {
      if (cVar1 != 'Z') {
        FUN_005601f8(1);
        return param_1;
      }
      DAT_0065824c = DAT_0065824c + 1;
      puVar3 = (undefined1 *)FUN_005603ef(local_1c,&DAT_0061212c);
      goto LAB_0055e8d5;
    }
    DAT_0065824c = DAT_0065824c + 1;
  }
  puVar3 = local_c;
LAB_0055e8d5:
  FUN_00560022(puVar3);
  return param_1;
}


