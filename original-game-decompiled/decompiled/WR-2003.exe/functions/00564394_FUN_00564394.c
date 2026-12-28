
/* ==== FUN_00564394 @ 00564394 ==== 
 * signature: undefined FUN_00564394(void)
 * body: 00564394-00564434
 */

undefined4 FUN_00564394(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  byte local_8;
  
  if (*DAT_0066688c == 'X') {
    puVar4 = &DAT_0061df28;
LAB_00564428:
    DAT_0066688c = DAT_0066688c + 1;
    FUN_00565bf4(puVar4);
    return param_1;
  }
  if (*DAT_0066688c == 'Z') {
    puVar4 = &DAT_00640808;
    goto LAB_00564428;
  }
  uVar2 = FUN_00564435(local_14);
  FUN_00565b52(uVar2);
  if (((local_8 & 0xf) == 0) && (cVar1 = *DAT_0066688c, cVar1 != '\0')) {
    if (cVar1 != '@') {
      if (cVar1 != 'Z') {
        FUN_00565d28(1);
        return param_1;
      }
      DAT_0066688c = DAT_0066688c + 1;
      puVar3 = (undefined1 *)FUN_00565f1f(local_1c,&DAT_0061e04c);
      goto LAB_00564405;
    }
    DAT_0066688c = DAT_0066688c + 1;
  }
  puVar3 = local_c;
LAB_00564405:
  FUN_00565b52(puVar3);
  return param_1;
}


