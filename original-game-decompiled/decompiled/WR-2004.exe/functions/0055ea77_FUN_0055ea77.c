
/* ==== FUN_0055ea77 @ 0055ea77 ==== 
 * signature: undefined FUN_0055ea77(void)
 * body: 0055ea77-0055ed7b
 */

undefined4 FUN_0055ea77(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [11];
  byte local_5;
  
  if (*DAT_0065824c == 0) {
    puVar4 = local_38;
    FUN_005601f8(2);
    uVar2 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar2);
    puVar4 = local_28;
    goto LAB_0055ed6c;
  }
  bVar1 = *DAT_0065824c;
  DAT_0065824c = DAT_0065824c + 1;
  FUN_0055fff5();
  uVar5 = (uint)bVar1;
  switch(uVar5) {
  case 0x43:
  case 0x44:
  case 0x45:
    pcVar7 = "char";
    break;
  case 0x46:
  case 0x47:
    pcVar7 = "short";
    break;
  case 0x48:
  case 0x49:
    pcVar7 = "int";
    break;
  case 0x4a:
  case 0x4b:
    pcVar7 = "long";
    break;
  default:
    DAT_0065824c = DAT_0065824c + -1;
    uVar2 = FUN_0055edf5(local_28);
    FUN_005606fa(uVar2);
    iVar3 = FUN_0056026e();
    if (iVar3 == 0) goto LAB_0055eb16;
    goto LAB_0055ecc5;
  case 0x4d:
    pcVar7 = "float";
    break;
  case 0x4e:
    goto switchD_0055eab3_caseD_4e;
  case 0x4f:
    FUN_005606d7("long ");
    goto switchD_0055eab3_caseD_4e;
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
    if ((uVar5 & 3) != 0xffffffff) {
      FUN_0055fff5();
      FUN_00560022(param_2);
      iVar3 = FUN_0056026e();
      if (iVar3 != 0) {
        if ((bVar1 & 1) == 0) {
          if ((bVar1 & 2) != 0) {
            FUN_005606d7("volatile");
          }
        }
        else {
          FUN_005606d7("const");
          if ((bVar1 & 2) != 0) {
            FUN_00560539(" volatile");
          }
        }
      }
      uVar2 = FUN_0055f3d2(local_38,local_18,local_28,1);
      FUN_00560022(uVar2);
      puVar4 = local_20;
      goto LAB_0055ed6c;
    }
    goto LAB_0055eb16;
  case 0x5f:
    local_5 = *DAT_0065824c;
    DAT_0065824c = DAT_0065824c + 1;
    switch(local_5) {
    case 0x44:
    case 0x45:
      pcVar7 = "__int8";
      break;
    case 0x46:
    case 0x47:
      pcVar7 = "__int16";
      break;
    case 0x48:
    case 0x49:
      pcVar7 = "__int32";
      break;
    case 0x4a:
    case 0x4b:
      pcVar7 = "__int64";
      break;
    case 0x4c:
    case 0x4d:
      pcVar7 = "__int128";
      break;
    case 0x4e:
      pcVar7 = "bool";
      break;
    default:
      pcVar7 = s_UNKNOWN_0063212c;
      break;
    case 0x57:
      pcVar7 = "wchar_t";
    }
  }
  FUN_005606d7(pcVar7);
LAB_0055eb16:
  if (uVar5 == 0x43) {
    puVar4 = local_10;
    puVar6 = local_38;
    FUN_005600c4("signed ");
    uVar2 = FUN_0056042e(puVar6,puVar4);
    FUN_00560022(uVar2);
    puVar4 = local_28;
LAB_0055ec83:
    FUN_005606fa(puVar4);
  }
  else {
    if ((((uVar5 == 0x45) || (uVar5 == 0x47)) || (uVar5 == 0x49)) || (uVar5 == 0x4b)) {
      puVar4 = local_10;
      puVar6 = local_38;
      FUN_005600c4("unsigned ");
      uVar2 = FUN_0056042e(puVar6,puVar4);
      FUN_00560022(uVar2);
      puVar4 = local_20;
      goto LAB_0055ec83;
    }
    if ((uVar5 == 0x5f) &&
       (((local_5 == 0x45 || (local_5 == 0x47)) ||
        ((local_5 == 0x49 || ((local_5 == 0x4b || (local_5 == 0x4d)))))))) {
      puVar4 = local_10;
      puVar6 = local_30;
      FUN_005600c4("unsigned ");
      uVar2 = FUN_0056042e(puVar6,puVar4);
      FUN_00560022(uVar2);
      puVar4 = local_18;
      goto LAB_0055ec83;
    }
  }
  iVar3 = FUN_0056026e();
  if (iVar3 == 0) {
    puVar4 = local_38;
    FUN_0055ffff(0x20);
    uVar2 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar2);
    FUN_005605a5(local_28);
  }
LAB_0055ecc5:
  puVar4 = local_10;
LAB_0055ed6c:
  FUN_00560022(puVar4);
  return param_1;
switchD_0055eab3_caseD_4e:
  FUN_00560539("double");
  goto LAB_0055eb16;
}


