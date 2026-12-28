
/* ==== FUN_0055ef04 @ 0055ef04 ==== 
 * signature: undefined FUN_0055ef04(void)
 * body: 0055ef04-0055efc9
 */

undefined4 FUN_0055ef04(undefined4 param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0055fff5();
  if (*DAT_0065824c == '\0') {
    uVar5 = 2;
LAB_0055efbd:
    FUN_005601f8(uVar5);
    return param_1;
  }
  switch(*DAT_0065824c) {
  case '0':
  case '1':
    pcVar3 = "char ";
    break;
  case '2':
  case '3':
    pcVar3 = "short ";
    break;
  case '4':
    goto switchD_0055ef30_caseD_34;
  case '5':
    pcVar3 = "int ";
    break;
  case '6':
  case '7':
    pcVar3 = "long ";
    break;
  default:
    uVar5 = 1;
    goto LAB_0055efbd;
  }
  FUN_005606d7(pcVar3);
switchD_0055ef30_caseD_34:
  cVar1 = *DAT_0065824c;
  DAT_0065824c = DAT_0065824c + 1;
  if ((((cVar1 == '1') || (cVar1 == '3')) || (cVar1 == '5')) || (cVar1 == '7')) {
    puVar4 = local_c;
    puVar2 = local_1c;
    FUN_005600c4("unsigned ");
    uVar5 = FUN_0056042e(puVar2,puVar4);
    FUN_00560022(uVar5);
    FUN_005606fa(local_14);
  }
  FUN_00560022(local_c);
  return param_1;
}


