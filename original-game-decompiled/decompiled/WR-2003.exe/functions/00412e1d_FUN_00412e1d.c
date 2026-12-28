
/* ==== FUN_00412e1d @ 00412e1d ==== 
 * signature: undefined FUN_00412e1d(void)
 * body: 00412e1d-00412e1f
 */

undefined4 FUN_00412e1d(char param_1)

{
  int in_EAX;
  char unaff_BH;
  undefined4 unaff_retaddr;
  
  *(char *)(in_EAX + -0x2da9bf14) = *(char *)(in_EAX + -0x2da9bf14) + unaff_BH;
  if (param_1 != '\0') {
    switch(unaff_retaddr) {
    case 100:
      return 0x6e;
    case 0x65:
      return 0x6f;
    case 0x66:
      return 0x70;
    case 0x67:
      return 0x71;
    case 0x68:
      return 0x72;
    case 0x69:
      return 0x73;
    case 0x6a:
      return 0x74;
    case 0x6b:
      return 0x75;
    case 0x6c:
      return 0x76;
    case 0x6d:
      unaff_retaddr = 0x77;
    }
  }
  return unaff_retaddr;
}


